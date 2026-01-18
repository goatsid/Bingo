__int64 AnoSDKGetReportData()
{
  bool v0; // zf
  int v1; // w8
  bool v2; // cc
  int v3; // w10
  bool v4; // zf
  int v5; // w9
  int v7; // w9
  __int64 v8; // [xsp-30h] [xbp-80h] BYREF
  __int64 v9; // [xsp-20h] [xbp-70h] BYREF
  __int64 v10; // [xsp-10h] [xbp-60h] BYREF
  int v11; // [xsp+Ch] [xbp-44h]
  int v12; // [xsp+10h] [xbp-40h]
  int v13; // [xsp+14h] [xbp-3Ch]
  __int64 *v14; // [xsp+18h] [xbp-38h]
  __int64 *v15; // [xsp+20h] [xbp-30h]
  __int64 *v16; // [xsp+28h] [xbp-28h]
  int v17; // [xsp+34h] [xbp-1Ch]
  int v18; // [xsp+38h] [xbp-18h]
  int v19; // [xsp+3Ch] [xbp-14h]
  int v20; // [xsp+40h] [xbp-10h]
  bool v21; // [xsp+47h] [xbp-9h]
  __int64 v22; // [xsp+48h] [xbp-8h]

  v13 = -577988575;
  v0 = 1;
LABEL_35:
  if ( v0 )
    goto LABEL_37;
  while ( 1 )
  {
    while ( v13 >= -540365998 )
    {
      if ( v13 < 112873261 )
      {
        if ( v13 < -283541888 )
          goto LABEL_46;
LABEL_23:
        v18 = *v15;
        v19 = v17 & v18;
        v20 = v18 & ~v17;
        *(_DWORD *)v16 = 43531;
        v3 = -1060299460;
        v4 = *(_DWORD *)v16 + (v20 | ~*(_DWORD *)v16) + (v20 ^ *(_DWORD *)v16) + 1 == (v20 | *(_DWORD *)v16);
        v12 = 1032951665;
        v1 = 1656725445;
        v5 = 1596852404;
        goto LABEL_24;
      }
      if ( v13 >= 980430066 )
      {
        if ( v13 >= 1656725445 )
          goto LABEL_50;
LABEL_49:
        v22 = sub_1C264C();
        v1 = -1218329062;
        v11 = -583593539;
        v12 = 1784076199;
LABEL_52:
        v2 = v1 >= -540365998;
        goto LABEL_53;
      }
      while ( 1 )
      {
        sub_4D4C94(1LL, 4LL);
        *(_DWORD *)v14 = 23685;
        v17 = *v14;
        *(_DWORD *)v15 = 2291;
        v3 = -283541888;
        v4 = 2 * v17 - 2 * (v17 & ~v17) == 2 * v17;
        v12 = -698441278;
        v1 = -540365998;
        v5 = 160696976;
LABEL_24:
        if ( v4 )
          v1 = v3;
        v11 = v5;
LABEL_27:
        v13 = v1;
        if ( v1 < -540365998 )
          goto LABEL_28;
LABEL_41:
        if ( v1 < 112873261 )
          break;
        if ( v1 >= 980430066 )
        {
          if ( v1 < 1656725445 )
            goto LABEL_49;
LABEL_50:
          v12 = 1132154580;
          v7 = -2085202968;
          v1 = -1060299460;
LABEL_51:
          v11 = v7;
          goto LABEL_52;
        }
      }
      if ( v1 >= -283541888 )
        goto LABEL_23;
      if ( v1 == -540365998 )
      {
LABEL_46:
        v12 = -571854863;
        v7 = -615489316;
        v1 = 112873261;
        goto LABEL_51;
      }
    }
    if ( v13 < -1218329062 )
    {
      if ( v13 >= -1343693229 )
        goto LABEL_30;
LABEL_22:
      sub_1C264C();
      v11 = 95896282;
      v12 = 1070034472;
      v13 = 980430066;
      goto LABEL_49;
    }
    if ( v13 < -1060299460 )
      return v22;
    if ( v13 < -577988575 )
      break;
LABEL_37:
    v14 = &v10;
    v15 = &v9;
    v16 = &v8;
    v11 = 21769814;
    v12 = 133587323;
    v13 = 112873261;
  }
  while ( 1 )
  {
    v12 = 1574699209;
    v1 = -1343693229;
    v11 = -231416166;
    v2 = 0;
    v21 = v18 - v20 == v19;
LABEL_53:
    v13 = v1;
    if ( v2 )
      goto LABEL_41;
LABEL_28:
    if ( v1 < -1218329062 )
    {
      if ( v1 >= -1343693229 )
      {
LABEL_30:
        v11 = -412333425;
        v12 = 2001485982;
        if ( v21 )
          v1 = 980430066;
        else
          v1 = -1876948463;
        goto LABEL_27;
      }
      goto LABEL_22;
    }
    if ( v1 < -1060299460 )
      return v22;
    v0 = v1 == -577988575;
    if ( v1 >= -577988575 )
      goto LABEL_35;
  }
}







__int64 AnoSDKIoctlOld()
{
  int v0; // w23
  int v1; // w24
  int v2; // w23
  int v3; // w24
  bool v4; // zf
  int v5; // w25
  int v6; // w23
  int v7; // w23
  int v8; // w23
  int v9; // w23
  int v10; // w23
  int v11; // w24
  int v12; // w25
  bool v13; // cc
  int v14; // w23
  int v16; // w23
  int v17; // w24
  __int64 v18; // [xsp-280h] [xbp-300h] BYREF
  __int64 v19; // [xsp-270h] [xbp-2F0h] BYREF
  __int64 v20; // [xsp-260h] [xbp-2E0h] BYREF
  __int64 v21; // [xsp-250h] [xbp-2D0h] BYREF
  __int64 v22; // [xsp-240h] [xbp-2C0h] BYREF
  __int64 v23; // [xsp-230h] [xbp-2B0h] BYREF
  __int64 v24; // [xsp-220h] [xbp-2A0h] BYREF
  __int64 v25; // [xsp-210h] [xbp-290h] BYREF
  __int64 v26; // [xsp-200h] [xbp-280h] BYREF
  __int64 v27; // [xsp-1F0h] [xbp-270h] BYREF
  int v28; // [xsp+4h] [xbp-7Ch]
  int v29; // [xsp+8h] [xbp-78h]
  int v30; // [xsp+Ch] [xbp-74h]
  __int64 *v31; // [xsp+10h] [xbp-70h]
  __int64 *v32; // [xsp+18h] [xbp-68h]
  int *v33; // [xsp+20h] [xbp-60h]
  __int64 *v34; // [xsp+28h] [xbp-58h]
  int *v35; // [xsp+30h] [xbp-50h]
  __int64 *v36; // [xsp+38h] [xbp-48h]
  int *v37; // [xsp+40h] [xbp-40h]
  int *v38; // [xsp+48h] [xbp-38h]
  int *v39; // [xsp+50h] [xbp-30h]
  __int64 *v40; // [xsp+58h] [xbp-28h]
  __int64 v41; // [xsp+60h] [xbp-20h]
  int v42; // [xsp+6Ch] [xbp-14h]
  int v43; // [xsp+70h] [xbp-10h]
  int v44; // [xsp+74h] [xbp-Ch]
  int v45; // [xsp+78h] [xbp-8h]
  bool v46; // [xsp+7Fh] [xbp-1h]

  v31 = &v27;
  v32 = &v26;
  v33 = (int *)&v25;
  v34 = &v24;
  v35 = (int *)&v23;
  v36 = &v22;
  v37 = (int *)&v21;
  v38 = (int *)&v20;
  v39 = (int *)&v19;
  v40 = &v18;
  v28 = -215380990;
  v29 = -1829327032;
  v30 = 1642013514;
LABEL_3:
  if ( v30 < -1163017551 )
  {
    if ( v30 >= -1489422917 )
    {
      if ( v30 < -1344262743 )
      {
        if ( v30 < -1396187867 )
          goto LABEL_58;
        goto LABEL_46;
      }
      if ( v30 < -1278740402 )
        goto LABEL_59;
LABEL_40:
      v11 = 266200077;
      v12 = -1378032333;
      v6 = -1576992450;
      goto LABEL_41;
    }
    if ( v30 >= -1576992450 )
    {
      if ( v30 >= -1576958724 )
        goto LABEL_60;
      goto LABEL_52;
    }
    if ( v30 < -1674242231 )
      return (v45 ^ v43) - (v42 ^ 0x1Fu) * v43 - v44 - 8870;
    goto LABEL_83;
  }
  if ( v30 < 341879279 )
  {
    if ( v30 < -322210580 )
    {
LABEL_69:
      v42 = v41;
      *(_DWORD *)v32 = 2593;
      v43 = *v32;
      v44 = v42 + v43;
      v45 = v42 | v43;
      v29 = -115853973;
      v28 = 1892286781;
      if ( (v42 | v43) + v43 - (v43 & ~(v42 | v43)) != (v42 | v43) + v43 )
        v6 = -1982712746;
      else
        v6 = 721895466;
      goto LABEL_62;
    }
    if ( v30 < -258264149 )
      goto LABEL_75;
    goto LABEL_34;
  }
  if ( v30 < 721895466 )
  {
    if ( v30 < 420436261 )
      goto LABEL_73;
LABEL_33:
    *(_DWORD *)v32 = 2526;
    v28 = -580109996;
    v29 = -1129113058;
    v6 = 1642013514;
    goto LABEL_62;
  }
  if ( v30 >= 1125408132 )
  {
    if ( v30 < 1642013514 )
      goto LABEL_2;
    goto LABEL_39;
  }
  while ( 1 )
  {
    v28 = 2146102288;
    v29 = -1826514692;
    v6 = -322210580;
    v13 = 1;
    v46 = v45 + v43 - (v43 & ~v42) == v44;
LABEL_42:
    v30 = v6;
    if ( !v13 )
      break;
LABEL_63:
    if ( v6 < 341879279 )
    {
      if ( v6 < -322210580 )
      {
        if ( v6 != -1163017551 )
          goto LABEL_3;
        goto LABEL_69;
      }
      if ( v6 < -258264149 )
      {
LABEL_75:
        v28 = -545295992;
        v29 = 2105472372;
        if ( v46 )
          v6 = -258264149;
        else
          v6 = -1576958724;
        goto LABEL_62;
      }
LABEL_34:
      *v35 = 42361;
      v7 = *v35;
      *(_DWORD *)v36 = 58299;
      v8 = ((v7 | *(_DWORD *)v36) + *(_DWORD *)v36 - (*(_DWORD *)v36 & ~v7)) ^ (v7 + *(_DWORD *)v36);
      v29 = 2028373105;
      v4 = v8 == 0;
      v3 = 1005771253;
      v6 = 1125408132;
      v5 = 341879279;
      goto LABEL_35;
    }
    if ( v6 < 721895466 )
    {
      if ( v6 < 420436261 )
      {
LABEL_73:
        v16 = 520645886;
        v17 = -275554475;
        goto LABEL_61;
      }
      goto LABEL_33;
    }
    if ( v6 >= 1125408132 )
    {
      if ( v6 < 1642013514 )
      {
LABEL_2:
        *v37 = 41059;
        v0 = *v37;
        *v38 = 56928;
        v1 = *v38;
        v29 = -945329517;
        v2 = ((v1 | ~v0) + (v0 & v1) + (v0 & ~v1) + 1) ^ v0 & v1;
        v3 = 1801500598;
        v4 = v2 == 0;
        v5 = -1489422917;
        v6 = -1396187867;
LABEL_35:
        v28 = v3;
        if ( !v4 )
          v6 = v5;
LABEL_62:
        v30 = v6;
        if ( v6 < -1163017551 )
          break;
        goto LABEL_63;
      }
LABEL_39:
      *(_DWORD *)v31 = 36797;
      v41 = *v31;
      *v33 = 45326;
      v9 = *v33;
      *(_DWORD *)v34 = 46127;
      v10 = (*(_DWORD *)v34 + (v9 | ~*(_DWORD *)v34) + (v9 ^ *(_DWORD *)v34) + 1) ^ (v9 | *(_DWORD *)v34);
      v29 = 362159399;
      v4 = v10 == 0;
      v3 = -1355030634;
      v6 = -1163017551;
      v5 = 420436261;
      goto LABEL_35;
    }
  }
  while ( v6 >= -1489422917 )
  {
    if ( v6 >= -1344262743 )
    {
      if ( v6 < -1278740402 )
      {
LABEL_59:
        v28 = 1897111866;
        v29 = -573277153;
        v6 = -1396187867;
        goto LABEL_62;
      }
      if ( v6 == -1278740402 )
        goto LABEL_40;
      goto LABEL_3;
    }
    if ( v6 < -1396187867 )
    {
LABEL_58:
      v28 = -1811741953;
      v29 = -686334085;
      v6 = 1125408132;
      goto LABEL_62;
    }
LABEL_46:
    *v39 = 39090;
    v14 = *v39;
    *(_DWORD *)v40 = 7633;
    v4 = *(_DWORD *)v40 + (v14 | ~*(_DWORD *)v40) + (v14 ^ *(_DWORD *)v40) + 1 == (v14 | *(_DWORD *)v40);
    v29 = -876239223;
    if ( v4 )
      v6 = -1278740402;
    else
      v6 = -1344262743;
    v28 = 1680182048;
    v30 = v6;
  }
  if ( v6 >= -1576992450 )
  {
    if ( v6 >= -1576958724 )
    {
LABEL_60:
      v16 = 433038064;
      v17 = -380333733;
LABEL_61:
      v28 = v17;
      v29 = v16;
      v6 = -258264149;
      goto LABEL_62;
    }
LABEL_52:
    v11 = -1437087616;
    v12 = 912449481;
    v6 = -1674242231;
LABEL_41:
    v13 = v6 >= -1163017551;
    v28 = v12;
    v29 = v11;
    goto LABEL_42;
  }
  if ( v6 >= -1674242231 )
LABEL_83:
    JUMPOUT(0x1C5B70LL);
  return (v45 ^ v43) - (v42 ^ 0x1Fu) * v43 - v44 - 8870;
}




__int64 AnoSDKIoctl()
{
  int v1; // w4
  int v2; // w3
  int v3; // w4
  int v4; // w5
  int v5; // w4
  __int64 v6; // [xsp-40h] [xbp-80h] BYREF
  __int64 v7; // [xsp-30h] [xbp-70h] BYREF
  __int64 v8; // [xsp-20h] [xbp-60h] BYREF
  __int64 v9; // [xsp-10h] [xbp-50h] BYREF
  int v10; // [xsp+4h] [xbp-3Ch]
  int v11; // [xsp+8h] [xbp-38h]
  int v12; // [xsp+Ch] [xbp-34h]
  __int64 *v13; // [xsp+10h] [xbp-30h]
  __int64 *v14; // [xsp+18h] [xbp-28h]
  __int64 *v15; // [xsp+20h] [xbp-20h]
  __int64 *v16; // [xsp+28h] [xbp-18h]
  int v17; // [xsp+30h] [xbp-10h]
  int v18; // [xsp+34h] [xbp-Ch]
  int v19; // [xsp+38h] [xbp-8h]
  int v20; // [xsp+3Ch] [xbp-4h]

  v13 = &v9;
  v14 = &v8;
  v15 = &v7;
  v16 = &v6;
  v10 = -640476927;
  v11 = 904130752;
  v12 = -332338751;
  *(_DWORD *)v13 = 1922;
  v17 = *v13;
  *(_DWORD *)v14 = 52730;
  v11 = 995753153;
  v1 = 408460105;
  if ( v17 - (v17 & ~v17) != v17 )
    v2 = 577657173;
  else
    v2 = 587294600;
  while ( 2 )
  {
    v10 = v1;
    v12 = v2;
    if ( v2 >= -20826949 )
    {
      while ( v2 < 765032993 )
      {
        if ( v2 < 577657173 )
        {
          v3 = -1317314717;
          v4 = 707481383;
          v2 = -1689251772;
LABEL_18:
          v10 = v4;
          v11 = v3;
          goto LABEL_14;
        }
        if ( v2 < 587294600 )
        {
          v11 = -626231538;
          v5 = -106098554;
          v2 = 587294600;
LABEL_24:
          v10 = v5;
          goto LABEL_14;
        }
        v18 = *v14;
        v19 = v17 | v18;
        v10 = 1685268087;
        v11 = 484373014;
        v2 = 2024658017;
        v20 = v18 + (v17 | ~v18);
LABEL_14:
        v12 = v2;
        if ( v2 < -20826949 )
          goto LABEL_6;
      }
      if ( v2 >= 2024658017 )
      {
        v11 = -94272631;
        v1 = 156661043;
        if ( v20 + (v17 ^ v18) + 1 != v19 )
          v2 = -214436166;
        else
          v2 = 1076666971;
        continue;
      }
      *(_DWORD *)v15 = 38576;
      *(_DWORD *)v16 = 32508;
      v5 = -578930374;
      v11 = 478846065;
      v2 = -1040931509;
      goto LABEL_24;
    }
    break;
  }
LABEL_6:
  if ( v2 >= -1040931509 )
  {
    if ( v2 < -332338751 )
    {
      v3 = 2116065289;
      v4 = -2132628302;
      v2 = -20826949;
    }
    else
    {
      v3 = -2096030601;
      v4 = -1019363796;
      v2 = 1076666971;
    }
    goto LABEL_18;
  }
  return sub_1C8D00();
}




__int64 __fastcall AnoSDKSetUserInfo(unsigned int a1, __int64 a2)
{
  int i; // w8
  bool v6; // [xsp+2Eh] [xbp-2h]
  bool v7; // [xsp+2Fh] [xbp-1h]
  int vars50; // [xsp+80h] [xbp+50h]

  vars50 = 58795;
  for ( i = -771813439; i < -145188911; i = -145188911 )
  {
    sub_1C6D34(a1, 0LL, a2, &unk_A0B0E);
    v6 = a1 < 0x64;
    v7 = a2 != 0;
  }
  return sub_4D4C94(v6 && v7, 1LL);
}