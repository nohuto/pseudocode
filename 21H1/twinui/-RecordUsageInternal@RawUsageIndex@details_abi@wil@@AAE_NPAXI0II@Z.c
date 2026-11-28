/*
 * XREFs of ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AAE_NPAXI0II@Z @ 0x100CFF20
 * Callers:
 *     ??R?$__func@V_lambda_4b29d149b8821cfbae4eba16ce6a2849_@@$$A6G_NPAXI0II@Z@__function@wistd@@UAE_N$$QAPAX$$QAI011@Z @ 0x100CFAB0 (--R-$__func@V_lambda_4b29d149b8821cfbae4eba16ce6a2849_@@$$A6G_NPAXI0II@Z@__function@wistd@@UAE_N.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QAE_NW4wil_details_ServiceReportingKind@@II@Z @ 0x100CFE60 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QAE_NW4wil_.c)
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QAE_NPAXI0II@Z @ 0x101A6D0B (-RecordUsage@RawUsageIndex@details_abi@wil@@QAE_NPAXI0II@Z.c)
 * Callees:
 *     ?Read@UsageIndexProperty@details_abi@wil@@QAE_NAAPAEPAE@Z @ 0x100CFA33 (-Read@UsageIndexProperty@details_abi@wil@@QAE_NAAPAEPAE@Z.c)
 *     ?Write@UsageIndexProperty@details_abi@wil@@QBE_NAAPAEPAE@Z @ 0x100D05DB (-Write@UsageIndexProperty@details_abi@wil@@QBE_NAAPAEPAE@Z.c)
 *     ?UpdateCount@UsageIndexProperty@details_abi@wil@@QAEXI@Z @ 0x100D0665 (-UpdateCount@UsageIndexProperty@details_abi@wil@@QAEXI@Z.c)
 *     ?GetSize@UsageIndexProperty@details_abi@wil@@QBEIXZ @ 0x100D0754 (-GetSize@UsageIndexProperty@details_abi@wil@@QBEIXZ.c)
 *     ?Compare@UsageIndexProperty@details_abi@wil@@QBEHPAXI@Z @ 0x101A5FED (-Compare@UsageIndexProperty@details_abi@wil@@QBEHPAXI@Z.c)
 */

bool __thiscall wil::details_abi::RawUsageIndex::RecordUsageInternal(
        wil::details_abi::RawUsageIndex *this,
        char *a2,
        unsigned int a3,
        char *a4,
        unsigned int a5,
        unsigned int a6)
{
  wil::details_abi::RawUsageIndex *v6; // ebx
  int v7; // edi
  unsigned __int8 *v8; // edi
  unsigned int v9; // edx
  unsigned __int8 *v10; // eax
  unsigned __int8 *v11; // ecx
  unsigned __int8 *v12; // esi
  unsigned __int16 v13; // ax
  int v14; // ecx
  unsigned int v15; // eax
  char *v16; // ecx
  unsigned int v17; // edx
  bool v18; // cf
  unsigned __int8 v19; // al
  unsigned __int8 v20; // al
  unsigned __int8 v21; // al
  unsigned __int8 *v22; // esi
  int v23; // eax
  unsigned int v24; // ecx
  unsigned int v25; // eax
  unsigned int v26; // esi
  int v27; // esi
  unsigned __int16 v28; // si
  unsigned int v29; // eax
  unsigned int v30; // edx
  char v31; // al
  unsigned __int8 *v32; // ecx
  int v33; // eax
  unsigned __int8 *v34; // ecx
  unsigned __int8 *v35; // eax
  wil::details_abi::RawUsageIndex *v36; // esi
  unsigned __int16 v37; // dx
  char *v38; // ecx
  wil::details_abi::RawUsageIndex *v39; // edx
  unsigned int v40; // esi
  bool v41; // cf
  unsigned __int8 v42; // al
  unsigned __int8 v43; // al
  unsigned __int8 v44; // al
  int v45; // eax
  unsigned __int8 *v46; // esi
  unsigned __int8 *v47; // ecx
  char *v48; // ecx
  unsigned __int8 *v49; // edx
  unsigned int v50; // esi
  bool v51; // cf
  unsigned __int8 v52; // al
  unsigned __int8 v53; // al
  unsigned __int8 v54; // al
  bool v55; // zf
  bool result; // al
  char v57; // al
  int v58; // esi
  char v59; // dl
  int v60; // eax
  unsigned int v61; // edx
  unsigned int v62; // esi
  unsigned __int8 *v63; // eax
  rsize_t v64; // [esp-Ch] [ebp-88h]
  rsize_t v65; // [esp-Ch] [ebp-88h]
  rsize_t v66; // [esp-Ch] [ebp-88h]
  rsize_t v67; // [esp-Ch] [ebp-88h]
  rsize_t v68; // [esp-Ch] [ebp-88h]
  rsize_t v69; // [esp-Ch] [ebp-88h]
  rsize_t v70; // [esp-Ch] [ebp-88h]
  rsize_t v71; // [esp-Ch] [ebp-88h]
  rsize_t v72; // [esp-Ch] [ebp-88h]
  rsize_t v73; // [esp-Ch] [ebp-88h]
  unsigned __int8 *v74; // [esp-4h] [ebp-80h]
  rsize_t v75; // [esp+0h] [ebp-7Ch]
  __int16 v76; // [esp+Ch] [ebp-70h] BYREF
  char v77; // [esp+Eh] [ebp-6Eh]
  unsigned int v78; // [esp+10h] [ebp-6Ch]
  __int16 v79; // [esp+14h] [ebp-68h]
  int v80; // [esp+18h] [ebp-64h]
  void *v81; // [esp+1Ch] [ebp-60h]
  unsigned __int16 v82; // [esp+20h] [ebp-5Ch] BYREF
  char v83; // [esp+22h] [ebp-5Ah]
  int v84; // [esp+24h] [ebp-58h] BYREF
  unsigned __int16 v85; // [esp+28h] [ebp-54h] BYREF
  unsigned __int8 *v86; // [esp+2Ch] [ebp-50h]
  wil::details_abi::RawUsageIndex *v87; // [esp+30h] [ebp-4Ch]
  unsigned __int16 v88; // [esp+34h] [ebp-48h] BYREF
  char v89; // [esp+36h] [ebp-46h]
  int v90; // [esp+38h] [ebp-44h] BYREF
  unsigned __int16 v91; // [esp+3Ch] [ebp-40h] BYREF
  unsigned __int8 *v92; // [esp+40h] [ebp-3Ch]
  unsigned __int8 *v93; // [esp+44h] [ebp-38h]
  unsigned __int16 v94; // [esp+48h] [ebp-34h] BYREF
  char v95; // [esp+4Ah] [ebp-32h]
  unsigned int v96; // [esp+4Ch] [ebp-30h] BYREF
  unsigned __int16 v97; // [esp+50h] [ebp-2Ch] BYREF
  unsigned __int8 *v98; // [esp+54h] [ebp-28h]
  unsigned __int8 *v99; // [esp+58h] [ebp-24h]
  wil::details_abi::RawUsageIndex *v100; // [esp+5Ch] [ebp-20h]
  unsigned __int8 *Size; // [esp+60h] [ebp-1Ch] BYREF
  unsigned __int8 *v102; // [esp+64h] [ebp-18h] BYREF
  unsigned int v103; // [esp+68h] [ebp-14h]
  unsigned __int8 *v104; // [esp+6Ch] [ebp-10h] BYREF
  unsigned __int8 *v105; // [esp+70h] [ebp-Ch]
  unsigned __int16 Destination; // [esp+74h] [ebp-8h] BYREF
  unsigned __int8 *v107; // [esp+78h] [ebp-4h] BYREF

  v6 = this;
  v100 = this;
  v7 = *((_DWORD *)this + 4);
  if ( !v7 )
    return 0;
  v8 = (unsigned __int8 *)(v7 + 10);
  v94 = *((_WORD *)this + 1);
  v9 = 0;
  v95 = *((_BYTE *)this + 4);
  v97 = 0;
  v98 = 0;
  v99 = 0;
  HIBYTE(v107) = 0;
  v10 = v8;
  v105 = 0;
  v96 = 0;
  Size = v8;
  while ( 1 )
  {
    v11 = (unsigned __int8 *)*((_DWORD *)v6 + 5);
    v104 = v8;
    v102 = v11;
    if ( v95 == 1 )
    {
      v12 = v10 + 2;
      if ( v10 + 2 > v11 )
        goto LABEL_122;
      HIDWORD(v64) = v10;
      v98 = v10;
      LODWORD(v64) = 2;
      _memcpy_s(&Destination, v64, (const void *const)2, v75);
      v9 = Destination;
      v96 = Destination;
    }
    else
    {
      v12 = v10;
      if ( v95 != 2 )
        goto LABEL_10;
      v12 = v10 + 4;
      if ( v10 + 4 > v11 )
        goto LABEL_122;
      HIDWORD(v65) = v10;
      v98 = v10;
      LODWORD(v65) = 4;
      _memcpy_s(&v96, v65, (const void *const)4, v75);
      v9 = v96;
    }
    v11 = v102;
    v105 = (unsigned __int8 *)v9;
LABEL_10:
    v13 = v94;
    v97 = v94;
    if ( !v94 )
    {
      v103 = (unsigned int)(v12 + 2);
      if ( v12 + 2 > v11 )
        goto LABEL_122;
      HIDWORD(v66) = v12;
      LODWORD(v66) = 2;
      _memcpy_s(&v97, v66, (const void *const)2, v75);
      v9 = v96;
      v12 = (unsigned __int8 *)v103;
      v13 = v97;
      v105 = (unsigned __int8 *)v96;
    }
    v14 = v13;
    v15 = (unsigned int)&v12[v13];
    v103 = v15;
    if ( v15 > (unsigned int)v102 )
    {
LABEL_122:
      v57 = HIBYTE(v107);
      *((_DWORD *)v6 + 5) = v8;
LABEL_123:
      Size = 0;
      if ( !v57 )
      {
LABEL_124:
        v97 = a3;
        v96 = 1;
        v98 = 0;
        v99 = (unsigned __int8 *)a2;
        Size = (unsigned __int8 *)wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v94);
      }
      v58 = *((unsigned __int16 *)v6 + 3);
      v59 = *((_BYTE *)v6 + 8);
      v78 = a6;
      v81 = a4;
      v76 = v58;
      v77 = v59;
      v60 = (unsigned __int16)a5 + 2;
      v79 = a5;
      v80 = 0;
      if ( (_WORD)v58 )
        v60 = v58;
      if ( v59 == 1 )
      {
        v60 += 2;
      }
      else if ( v59 == 2 )
      {
        v60 += 4;
      }
      Size += v60;
      v61 = *((_DWORD *)v6 + 6);
      v62 = *((_DWORD *)v6 + 5);
      if ( (v62 < v61 ? v61 - v62 : 0) >= (unsigned int)Size )
      {
        HIDWORD(v73) = v8;
        LODWORD(v73) = v61 - (_DWORD)Size - (_DWORD)v8;
        _memmove_s(&v8[(_DWORD)Size], v73, (const void *const)(v62 - (_DWORD)v8), v75);
        v63 = &Size[*((_DWORD *)v6 + 5)];
        v55 = HIBYTE(v107) == 0;
        *((_DWORD *)v6 + 5) = v63;
        if ( v55 )
        {
          wil::details_abi::UsageIndexProperty::Write((wil::details_abi::UsageIndexProperty *)&v94, &v104, v63);
        }
        else if ( v95 )
        {
          wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v94, v96 + 1);
        }
        wil::details_abi::UsageIndexProperty::Write(
          (wil::details_abi::UsageIndexProperty *)&v76,
          &v104,
          *((unsigned __int8 **)v6 + 5));
        *((_BYTE *)v6 + 32) = 1;
        return 1;
      }
      return 0;
    }
    v8 = (unsigned __int8 *)v15;
    v99 = v12;
    if ( a3 == v14 )
    {
      v16 = a2;
      v17 = a3 - 4;
      if ( a3 < 4 )
      {
LABEL_18:
        if ( v17 == -4 )
        {
LABEL_27:
          v9 = (unsigned int)v105;
          v23 = 0;
          v22 = (unsigned __int8 *)v103;
          goto LABEL_29;
        }
      }
      else
      {
        while ( *(_DWORD *)v16 == *(_DWORD *)v12 )
        {
          v16 += 4;
          v12 += 4;
          v18 = v17 < 4;
          v17 -= 4;
          if ( v18 )
            goto LABEL_18;
        }
      }
      v18 = (unsigned __int8)*v16 < *v12;
      if ( *v16 != *v12
        || v17 != -3
        && ((v19 = v16[1], v18 = v19 < v12[1], v19 != v12[1])
         || v17 != -2
         && ((v20 = v16[2], v18 = v20 < v12[2], v20 != v12[2])
          || v17 != -1 && (v21 = v16[3], v18 = v21 < v12[3], v21 != v12[3]))) )
      {
        v9 = (unsigned int)v105;
        v22 = (unsigned __int8 *)v103;
        v23 = v18 ? -1 : 1;
        goto LABEL_29;
      }
      goto LABEL_27;
    }
    v22 = (unsigned __int8 *)v103;
    v23 = a3 - v14;
LABEL_29:
    if ( v23 < 0 )
    {
      v8 = Size;
      v104 = Size;
      goto LABEL_124;
    }
    v24 = *((_DWORD *)v6 + 3);
    if ( !v23 )
      break;
    v102 = v8;
    if ( v24 )
    {
      v25 = (*((_DWORD *)v6 + 5) - *((_DWORD *)v6 + 4)) / v24;
      v9 = (unsigned int)v105;
      if ( (unsigned int)v105 > v25 )
      {
        wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v94, v25);
        v9 = v96;
        v24 = *((_DWORD *)v6 + 3);
        v105 = (unsigned __int8 *)v96;
      }
      v8 += v9 * v24;
      Size = v8;
      v10 = v8;
    }
    else
    {
      v26 = 0;
      v82 = *((_WORD *)v6 + 3);
      v83 = *((_BYTE *)v6 + 8);
      v84 = 0;
      v85 = 0;
      v86 = 0;
      v87 = 0;
      if ( v9 )
      {
        do
        {
          if ( !wil::details_abi::UsageIndexProperty::Read(
                  (wil::details_abi::UsageIndexProperty *)&v82,
                  &v102,
                  *((unsigned __int8 **)v6 + 5)) )
            break;
          ++v26;
        }
        while ( v26 < v96 );
        v8 = v102;
      }
      wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v94, v26);
      v9 = v96;
      v105 = (unsigned __int8 *)v96;
      v10 = v8;
      Size = v8;
    }
  }
  v8 = v22;
  v88 = *((_WORD *)v6 + 3);
  v27 = -1;
  HIBYTE(v107) = *((_BYTE *)v6 + 8);
  v89 = HIBYTE(v107);
  v90 = 0;
  v91 = 0;
  v92 = 0;
  v93 = 0;
  if ( !v24 )
  {
    v102 = 0;
    if ( !v9 )
      goto LABEL_119;
    while ( 1 )
    {
      v74 = (unsigned __int8 *)*((_DWORD *)v6 + 5);
      Size = v8;
      if ( !wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v88, &Size, v74) )
        break;
      v27 = wil::details_abi::UsageIndexProperty::Compare((wil::details_abi::UsageIndexProperty *)&v88, a4, a5);
      v55 = v27 == 0;
      if ( v27 <= 0 )
        goto LABEL_113;
      v8 = Size;
      if ( (unsigned int)++v102 >= v96 )
        goto LABEL_112;
    }
    wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v94, (unsigned int)v102);
LABEL_112:
    v55 = v27 == 0;
LABEL_113:
    if ( !v55 )
      goto LABEL_119;
    if ( v89 )
    {
      wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v88, a6 + v90);
    }
    else if ( !*((_BYTE *)v6 + 32) )
    {
      *((_BYTE *)v6 + 32) = 0;
      return 1;
    }
    result = 1;
    *((_BYTE *)v6 + 32) = 1;
    return result;
  }
  v28 = *((_WORD *)v6 + 3);
  v29 = (*((_DWORD *)v6 + 5) - (int)v8) / v24;
  v30 = (unsigned int)v105;
  if ( (unsigned int)v105 <= v29 )
  {
    v31 = HIBYTE(v107);
  }
  else
  {
    wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v94, v29);
    v30 = v96;
    v24 = *((_DWORD *)v6 + 3);
    v28 = *((_WORD *)v6 + 3);
    v31 = *((_BYTE *)v6 + 8);
    v105 = (unsigned __int8 *)v96;
  }
  v8 = (unsigned __int8 *)v103;
  v83 = v31;
  v82 = v28;
  v84 = 0;
  v103 = 0;
  v6 = v100;
  v32 = &v8[v24 * v30];
  v104 = v32;
  v85 = 0;
  v86 = 0;
  v87 = 0;
  if ( v30 )
  {
    while ( 1 )
    {
      v33 = (v30 >> 1) * *((_DWORD *)v6 + 3);
      Size = (unsigned __int8 *)(v30 >> 1);
      v34 = (unsigned __int8 *)*((_DWORD *)v6 + 5);
      v102 = v34;
      v35 = &v8[v33];
      v107 = v35;
      v36 = (wil::details_abi::RawUsageIndex *)v35;
      if ( v83 == 1 )
        break;
      if ( v83 == 2 )
      {
        v36 = (wil::details_abi::RawUsageIndex *)(v35 + 4);
        if ( v35 + 4 > v34 )
        {
LABEL_57:
          v37 = v103;
          goto LABEL_58;
        }
        HIDWORD(v68) = v35;
        v86 = v35;
        LODWORD(v68) = 4;
        _memcpy_s(&v84, v68, (const void *const)4, v75);
        goto LABEL_51;
      }
LABEL_52:
      v37 = v82;
      v103 = v82;
      v85 = v82;
      if ( !v82 )
      {
        v100 = (wil::details_abi::RawUsageIndex *)((char *)v36 + 2);
        if ( (char *)v36 + 2 > (char *)v34 )
          goto LABEL_58;
        HIDWORD(v69) = v36;
        LODWORD(v69) = 2;
        _memcpy_s(&v85, v69, (const void *const)2, v75);
        v37 = v85;
        v36 = v100;
        v103 = v85;
      }
      if ( (char *)v36 + v37 <= (char *)v102 )
      {
        v87 = v36;
        v107 = (unsigned __int8 *)v36 + v37;
      }
LABEL_58:
      if ( a5 != v37 )
      {
        v45 = a5 - v37;
        goto LABEL_73;
      }
      v38 = a4;
      v39 = v87;
      v40 = a5 - 4;
      if ( a5 < 4 )
      {
LABEL_62:
        if ( v40 == -4 )
          goto LABEL_71;
      }
      else
      {
        while ( *(_DWORD *)v38 == *(_DWORD *)v39 )
        {
          v38 += 4;
          v39 = (wil::details_abi::RawUsageIndex *)((char *)v39 + 4);
          v18 = v40 < 4;
          v40 -= 4;
          if ( v18 )
            goto LABEL_62;
        }
      }
      v41 = (unsigned __int8)*v38 < *(_BYTE *)v39;
      if ( *v38 == *(_BYTE *)v39 )
      {
        if ( v40 == -3
          || (v42 = v38[1], v41 = v42 < *((_BYTE *)v39 + 1), v42 == *((_BYTE *)v39 + 1))
          && (v40 == -2
           || (v43 = v38[2], v41 = v43 < *((_BYTE *)v39 + 2), v43 == *((_BYTE *)v39 + 2))
           && (v40 == -1 || (v44 = v38[3], v41 = v44 < *((_BYTE *)v39 + 3), v44 == *((_BYTE *)v39 + 3)))) )
        {
LABEL_71:
          v45 = 0;
          goto LABEL_73;
        }
      }
      v45 = v41 ? -1 : 1;
LABEL_73:
      if ( v45 <= 0 )
      {
        v30 = (unsigned int)Size;
      }
      else
      {
        v8 = v107;
        v30 = (unsigned int)&v105[-1 - (_DWORD)Size];
      }
      v105 = (unsigned __int8 *)v30;
      if ( !v30 )
      {
        v32 = v104;
        goto LABEL_78;
      }
    }
    v36 = (wil::details_abi::RawUsageIndex *)(v35 + 2);
    if ( v35 + 2 > v34 )
      goto LABEL_57;
    HIDWORD(v67) = v35;
    v86 = v35;
    LODWORD(v67) = 2;
    _memcpy_s(&Destination, v67, (const void *const)2, v75);
    v84 = Destination;
LABEL_51:
    v34 = v102;
    goto LABEL_52;
  }
LABEL_78:
  if ( v8 < v32 )
  {
    v46 = v8;
    v47 = (unsigned __int8 *)*((_DWORD *)v6 + 5);
    v102 = v47;
    if ( v89 == 1 )
    {
      v46 = v8 + 2;
      if ( v8 + 2 <= v47 )
      {
        HIDWORD(v70) = v8;
        v92 = v8;
        LODWORD(v70) = 2;
        _memcpy_s(&v107, v70, (const void *const)2, v75);
        v90 = (unsigned __int16)v107;
        goto LABEL_85;
      }
    }
    else
    {
      if ( v89 == 2 )
      {
        v46 = v8 + 4;
        if ( v8 + 4 > v47 )
          goto LABEL_91;
        HIDWORD(v71) = v8;
        v92 = v8;
        LODWORD(v71) = 4;
        _memcpy_s(&v90, v71, (const void *const)4, v75);
LABEL_85:
        v47 = v102;
      }
      v91 = v88;
      if ( !v88 )
      {
        v100 = (wil::details_abi::RawUsageIndex *)(v46 + 2);
        if ( v46 + 2 > v47 )
          goto LABEL_91;
        HIDWORD(v72) = v46;
        LODWORD(v72) = 2;
        _memcpy_s(&v91, v72, (const void *const)2, v75);
        v46 = (unsigned __int8 *)v100;
      }
      if ( &v46[v91] <= v102 )
        v93 = v46;
    }
LABEL_91:
    if ( a5 != v91 )
    {
      v27 = a5 - v91;
      goto LABEL_112;
    }
    v48 = a4;
    v49 = v93;
    v50 = a5 - 4;
    if ( a5 < 4 )
    {
LABEL_95:
      if ( v50 != -4 )
        goto LABEL_96;
    }
    else
    {
      while ( *(_DWORD *)v48 == *(_DWORD *)v49 )
      {
        v48 += 4;
        v49 += 4;
        v18 = v50 < 4;
        v50 -= 4;
        if ( v18 )
          goto LABEL_95;
      }
LABEL_96:
      v51 = (unsigned __int8)*v48 < *v49;
      if ( *v48 != *v49
        || v50 != -3
        && ((v52 = v48[1], v51 = v52 < v49[1], v52 != v49[1])
         || v50 != -2
         && ((v53 = v48[2], v51 = v53 < v49[2], v53 != v49[2])
          || v50 != -1 && (v54 = v48[3], v51 = v54 < v49[3], v54 != v49[3]))) )
      {
        v27 = v51 ? -1 : 1;
        goto LABEL_112;
      }
    }
    v27 = 0;
    goto LABEL_112;
  }
LABEL_119:
  v104 = v8;
  if ( v8 )
  {
    v57 = 1;
    HIBYTE(v107) = 1;
    goto LABEL_123;
  }
  return 1;
}
