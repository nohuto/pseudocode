/*
 * XREFs of GetCalendarInfoWorker @ 0x1800159C0
 * Callers:
 *     GetCalendarInfoEx @ 0x180014500 (GetCalendarInfoEx.c)
 *     GetCalendarInfoW @ 0x180088C60 (GetCalendarInfoW.c)
 *     NlsSetSingleOverride @ 0x1800EBCF0 (NlsSetSingleOverride.c)
 * Callees:
 *     GetStringFromArrayInPool @ 0x1800133D8 (GetStringFromArrayInPool.c)
 *     SetLastError_0 @ 0x180013810 (SetLastError_0.c)
 *     NlsStrLenW @ 0x18001591C (NlsStrLenW.c)
 *     GetLocaleInfoHelper @ 0x180017B60 (GetLocaleInfoHelper.c)
 *     GetCurrentNlsCache @ 0x18001B3A0 (GetCurrentNlsCache.c)
 *     GetTwoDigitYearInfo @ 0x180075ED8 (GetTwoDigitYearInfo.c)
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 *     GetEraNameCountedString @ 0x1800EB580 (GetEraNameCountedString.c)
 *     GetPtrCalDataByEra @ 0x1800EB844 (GetPtrCalDataByEra.c)
 *     InitJapaneseEraStruct @ 0x1800F7008 (InitJapaneseEraStruct.c)
 */

__int64 __fastcall GetCalendarInfoWorker(__int64 a1, unsigned int a2, __int64 a3, int a4, _WORD *a5, int a6, ULONG *a7)
{
  _WORD *v7; // rbx
  wchar_t *StringFromArrayInPool; // rdi
  int v11; // ebp
  __int64 v12; // r13
  __int64 v13; // r8
  __int16 v14; // cx
  __int64 v15; // r15
  unsigned int v16; // edx
  __int64 v17; // rcx
  __int64 v18; // rax
  ULONG v19; // r14d
  unsigned __int16 v20; // dx
  int v21; // r9d
  int v22; // r12d
  int v23; // r12d
  __int64 v24; // rcx
  int v25; // r8d
  signed __int64 v26; // rdi
  __int16 v27; // ax
  __int64 result; // rax
  unsigned int v29; // edx
  __int64 v30; // rcx
  __int64 v31; // rax
  unsigned int v32; // ecx
  unsigned int v33; // edx
  int v34; // r8d
  unsigned int v35; // edx
  unsigned int v36; // edx
  unsigned int v37; // edx
  __int64 v38; // r8
  ULONG *v39; // rbx
  __int64 v40; // rdx
  unsigned __int16 *v41; // r8
  int v42; // r8d
  __int64 v43; // rax
  unsigned __int16 *v44; // rdx
  unsigned __int16 *v45; // rcx
  unsigned __int16 *v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rax
  __int64 v49; // r8
  _WORD *PtrCalDataByEra; // rax
  __int16 v51; // ax
  __int64 v52; // r8
  _WORD *v53; // rax
  __int64 EraNameCountedString; // rax
  __int64 v55; // rax
  __int64 v56; // rcx
  unsigned int v57; // edx
  int v58; // r8d
  int v59; // r8d
  int v60; // r8d
  __int64 v61; // rcx
  __int64 v62; // rax
  const WCHAR *v63; // rdx
  int v64; // ecx
  int v65; // r8d
  __int64 i; // r9
  unsigned __int16 v67; // cx
  DWORD v68; // ecx
  unsigned __int16 v69; // [rsp+20h] [rbp-118h]
  unsigned int v70; // [rsp+28h] [rbp-110h]
  int v71; // [rsp+2Ch] [rbp-10Ch]
  int v72; // [rsp+30h] [rbp-108h] BYREF
  int v73; // [rsp+34h] [rbp-104h]
  PULONG Value; // [rsp+38h] [rbp-100h]
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-F8h] BYREF
  _BYTE v76[160]; // [rsp+50h] [rbp-E8h] BYREF

  v7 = a5;
  v71 = 1;
  v69 = 0;
  v73 = a4 & 0x20000000;
  Value = a7;
  StringFromArrayInPool = 0LL;
  v11 = 0;
  if ( (a4 & 0x20000000) != 0 )
  {
    if ( a5 || a6 || !a7 )
      goto LABEL_174;
  }
  else if ( a7 || a6 < 0 || !a5 && a6 )
  {
    goto LABEL_174;
  }
  if ( a4 < 0 )
    v71 = 0;
  v12 = a4 & 0xFFFFFFF;
  v13 = a4 & 0x10000000;
  v70 = a4 & 0x10000000;
  if ( (_DWORD)v12 != 48 )
  {
    if ( a1 != *(_QWORD *)(GetCurrentNlsCache(a7) + 16)
      || !a2
      || !(unsigned int)GetLocaleInfoHelper(a1, 536875017LL, &v72, 2LL)
      || v72 != a2 )
    {
      v44 = (unsigned __int16 *)(*(_QWORD *)(a1 + 40) + 2LL * *(unsigned int *)(*(_QWORD *)(a1 + 32) + 124LL));
      v45 = &v44[*v44];
      v46 = v44 + 1;
      if ( v46 > v45 )
      {
LABEL_91:
        LOWORD(a2) = 0;
      }
      else
      {
        while ( a2 != *v46 )
        {
          if ( ++v46 > v45 )
            goto LABEL_91;
        }
        LOWORD(a2) = *v46;
      }
    }
    a2 = (unsigned __int16)a2;
    if ( !(_WORD)a2 )
      goto LABEL_174;
    v13 = v70;
  }
  v14 = a2;
  if ( !a2 || a2 > (unsigned __int16)word_1802B823E || a2 > 0x18 || !qword_1802B8268 )
    goto LABEL_174;
  if ( a1 )
  {
    if ( a2 == 6 )
    {
      v14 = *(_WORD *)(a1 + 74);
    }
    else if ( a2 == 22 )
    {
      v14 = *(_WORD *)(a1 + 76);
    }
  }
  v15 = qword_1802B8268 + (unsigned __int16)word_1802B8242 * (unsigned __int16)(v14 - 1);
  if ( !v15 )
    goto LABEL_174;
  switch ( (int)v12 )
  {
    case 1:
      v11 = 2;
      v20 = a2;
      v69 = a2;
      v19 = 10;
      goto LABEL_32;
    case 2:
      v40 = *(_QWORD *)(a1 + 40);
      v41 = (unsigned __int16 *)(v40 + 2LL * *(unsigned int *)(*(_QWORD *)(a1 + 32) + 212LL));
      if ( *v41 < a2
        || (StringFromArrayInPool = (wchar_t *)(v40 + 2LL * *(unsigned int *)&v41[2 * a2 - 1]), !*StringFromArrayInPool)
        || *StringFromArrayInPool == 0xFEFF )
      {
        StringFromArrayInPool = *(wchar_t **)(a1 + 40);
      }
      if ( *StringFromArrayInPool )
        goto LABEL_29;
      v47 = *(unsigned int *)(v15 + 40);
      v48 = qword_1802B8260;
      goto LABEL_95;
    case 3:
      v49 = *(unsigned int *)(v15 + 20);
      v19 = 10;
      v20 = 0;
      v69 = 0;
      v11 = 2;
      if ( !(_DWORD)v49 && a2 != 3 )
        goto LABEL_32;
      PtrCalDataByEra = (_WORD *)GetPtrCalDataByEra(a2, qword_1802B8260, v49, 0LL);
      if ( !*PtrCalDataByEra )
        goto LABEL_31;
      v51 = PtrCalDataByEra[5];
      if ( v51 >= 0 )
      {
        v20 = v51 + 1;
        v69 = v51 + 1;
      }
      else
      {
        v20 = -v51;
        v69 = -v51;
      }
      goto LABEL_32;
    case 4:
    case 57:
      v52 = *(unsigned int *)(v15 + 20);
      v20 = 0;
      v69 = 0;
      if ( !(_DWORD)v52 && a2 != 3 )
        goto LABEL_110;
      v53 = (_WORD *)GetPtrCalDataByEra(a2, qword_1802B8260, v52, 0LL);
      if ( *v53 )
      {
        v20 = v53[1];
        v69 = v20;
        if ( v20 )
        {
          EraNameCountedString = GetEraNameCountedString(a2, v15, v20, (unsigned int)v12);
LABEL_119:
          v20 = v69;
          StringFromArrayInPool = (wchar_t *)EraNameCountedString;
          goto LABEL_120;
        }
      }
      else
      {
        v20 = 0;
      }
LABEL_110:
      if ( a2 != 1 )
      {
        if ( (_DWORD)v12 == 57 )
          v57 = *(_DWORD *)(v15 + 48);
        else
          v57 = *(_DWORD *)(v15 + 16);
        EraNameCountedString = GetStringFromArrayInPool(qword_1802B8260, v57, 0);
        goto LABEL_119;
      }
      v55 = *(_QWORD *)(a1 + 32);
      if ( (_DWORD)v12 == 57 )
        v56 = *(unsigned int *)(v55 + 268);
      else
        v56 = *(unsigned int *)(v55 + 264);
      StringFromArrayInPool = (wchar_t *)(*(_QWORD *)(a1 + 40) + 2 * v56);
LABEL_120:
      v11 = 1;
      v19 = 0;
      goto LABEL_32;
    case 5:
      StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(qword_1802B8260, *(_DWORD *)(v15 + 4), 0);
      if ( !*StringFromArrayInPool )
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(
                                             *(_QWORD *)(a1 + 40),
                                             *(_DWORD *)(*(_QWORD *)(a1 + 32) + 92LL),
                                             v58);
      goto LABEL_29;
    case 6:
      StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(qword_1802B8260, *(_DWORD *)(v15 + 12), 0);
      if ( !*StringFromArrayInPool )
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(
                                             *(_QWORD *)(a1 + 40),
                                             *(_DWORD *)(*(_QWORD *)(a1 + 32) + 96LL),
                                             v59);
      goto LABEL_29;
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
      v33 = *(_DWORD *)(v15 + 24);
      v34 = v12 - 6;
      if ( !v33 )
        goto LABEL_58;
      StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(qword_1802B8260, v33, v34);
      if ( !*StringFromArrayInPool )
        goto LABEL_58;
      goto LABEL_29;
    case 13:
      v36 = *(_DWORD *)(v15 + 24);
      if ( v36 )
      {
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(qword_1802B8260, v36, 0);
        if ( *StringFromArrayInPool )
          goto LABEL_29;
      }
      v34 = 0;
LABEL_58:
      StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(
                                           *(_QWORD *)(a1 + 40),
                                           *(_DWORD *)(*(_QWORD *)(a1 + 32) + 188LL),
                                           v34);
      goto LABEL_29;
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
      v35 = *(_DWORD *)(v15 + 28);
      if ( !v35
        || (StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(
                                                 qword_1802B8260,
                                                 v35,
                                                 (unsigned __int16)(v12 - 13)),
            !*StringFromArrayInPool) )
      {
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(
                                             *(_QWORD *)(a1 + 40),
                                             *(_DWORD *)(*(_QWORD *)(a1 + 32) + 192LL),
                                             (int)v12 - 13);
      }
      goto LABEL_29;
    case 20:
      v37 = *(_DWORD *)(v15 + 28);
      if ( !v37
        || (StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(qword_1802B8260, v37, 0), !*StringFromArrayInPool) )
      {
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(
                                             *(_QWORD *)(a1 + 40),
                                             *(_DWORD *)(*(_QWORD *)(a1 + 32) + 192LL),
                                             0);
      }
      goto LABEL_29;
    case 21:
    case 22:
    case 23:
    case 24:
    case 25:
    case 26:
    case 27:
    case 28:
    case 29:
    case 30:
    case 31:
    case 32:
    case 33:
      v29 = *(_DWORD *)(v15 + 32);
      if ( !v29 )
        goto LABEL_51;
      StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(qword_1802B8260, v29, (int)v12 - 21);
      if ( !*StringFromArrayInPool )
      {
        LODWORD(v13) = v70;
LABEL_51:
        v30 = *(_QWORD *)(a1 + 32);
        v31 = *(unsigned int *)(v30 + 204);
        if ( !(_DWORD)v31 || !(_DWORD)v13 )
          v31 = *(unsigned int *)(v30 + 196);
        StringFromArrayInPool = *(wchar_t **)(a1 + 40);
        if ( (_DWORD)v31 )
          StringFromArrayInPool += *(unsigned int *)&StringFromArrayInPool[2 * v12 - 41 + v31];
      }
      goto LABEL_29;
    case 34:
    case 35:
    case 36:
    case 37:
    case 38:
    case 39:
    case 40:
    case 41:
    case 42:
    case 43:
    case 44:
    case 45:
    case 46:
      v16 = *(_DWORD *)(v15 + 36);
      if ( !v16 )
        goto LABEL_25;
      StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(qword_1802B8260, v16, (int)v12 - 34);
      if ( !*StringFromArrayInPool )
      {
        LODWORD(v13) = v70;
LABEL_25:
        v17 = *(_QWORD *)(a1 + 32);
        v18 = *(unsigned int *)(v17 + 208);
        if ( !(_DWORD)v18 || !(_DWORD)v13 )
          v18 = *(unsigned int *)(v17 + 200);
        StringFromArrayInPool = *(wchar_t **)(a1 + 40);
        if ( (_DWORD)v18 )
          StringFromArrayInPool += *(unsigned int *)&StringFromArrayInPool[2 * v12 - 67 + v18];
      }
      goto LABEL_29;
    case 47:
      StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(qword_1802B8260, *(_DWORD *)(v15 + 8), 0);
      if ( !*StringFromArrayInPool )
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(
                                             *(_QWORD *)(a1 + 40),
                                             *(_DWORD *)(*(_QWORD *)(a1 + 32) + 100LL),
                                             v60);
      goto LABEL_29;
    case 48:
      v19 = 10;
      if ( (unsigned int)GetTwoDigitYearInfo(
                           a2,
                           v76,
                           v13,
                           L"Software\\Policies\\Microsoft\\Control Panel\\International\\Calendars\\TwoDigitYearMax") )
      {
        StringFromArrayInPool = (wchar_t *)v76;
LABEL_31:
        v20 = 0;
        goto LABEL_32;
      }
      if ( v71
        && (unsigned int)GetTwoDigitYearInfo(a2, v76, v38, L"Control Panel\\International\\Calendars\\TwoDigitYearMax") )
      {
        StringFromArrayInPool = (wchar_t *)v76;
        goto LABEL_31;
      }
      v20 = *(_WORD *)(v15 + 2);
      v11 = 2;
      v69 = v20;
LABEL_32:
      v21 = 0;
LABEL_33:
      if ( v73 )
      {
        if ( !v19 )
        {
LABEL_173:
          v68 = 1004;
          goto LABEL_175;
        }
        v39 = Value;
        if ( Value )
        {
          if ( v11 == 2 )
          {
            *Value = v20;
            return 2LL;
          }
          v63 = StringFromArrayInPool + 1;
          if ( v11 != 1 )
            v63 = StringFromArrayInPool;
          RtlInitUnicodeString(&DestinationString, v63);
          if ( !RtlUnicodeStringToInteger(&DestinationString, v19, v39) )
            return 2LL;
          goto LABEL_173;
        }
LABEL_174:
        v68 = 87;
        goto LABEL_175;
      }
      if ( v11 == 2 )
      {
        v64 = v20;
        v65 = 2;
        if ( v20 >= 0xAu )
        {
          do
          {
            ++v65;
            v64 /= 10;
          }
          while ( v64 >= 10 );
          v20 = v69;
        }
        if ( a6 )
        {
          if ( a6 < v65 )
          {
LABEL_170:
            v68 = 122;
LABEL_175:
            SetLastError_0(v68);
            return 0LL;
          }
          a5[v65 - 1] = 0;
          if ( v65 == 2 )
          {
            result = 2LL;
            *a5 = v20 + 48;
            return result;
          }
          for ( i = v65 - 2; i >= 0; a5[i--] = v67 - 10 * v20 + 48 )
          {
            v67 = v20;
            v20 /= 0xAu;
          }
        }
        return (unsigned int)v65;
      }
      if ( v11 )
        v22 = *StringFromArrayInPool++;
      else
        v22 = NlsStrLenW(StringFromArrayInPool);
      v23 = v22 + 1;
      if ( !a6 )
        return (unsigned int)v23;
      if ( a6 < v23 )
        goto LABEL_170;
      v24 = a6;
      v25 = v21;
      if ( (unsigned __int64)(a6 - 1LL) > 0x7FFFFFFE )
        v25 = -2147024809;
      if ( v25 >= 0 )
      {
        if ( (unsigned __int64)v23 > 0x7FFFFFFE )
        {
          *a5 = v21;
          return 0LL;
        }
        v25 = v21;
        v26 = (char *)StringFromArrayInPool - (char *)a5;
        while ( v24 + v23 - (__int64)a6 )
        {
          v27 = *(_WORD *)((char *)v7 + v26);
          if ( !v27 )
            break;
          *v7++ = v27;
          if ( !--v24 )
          {
            --v7;
            v25 = -2147024774;
            break;
          }
        }
      }
      *v7 = v21;
      if ( v25 >= 0 )
        return (unsigned int)v23;
      return 0LL;
    case 49:
    case 50:
    case 51:
    case 52:
    case 53:
    case 54:
    case 55:
      v32 = *(_DWORD *)(v15 + 52);
      if ( !v32
        || (StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(
                                                 qword_1802B8260,
                                                 v32,
                                                 (unsigned __int16)(v12 - 48) % 7u),
            !*StringFromArrayInPool) )
      {
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(
                                             *(_QWORD *)(a1 + 40),
                                             *(_DWORD *)(*(_QWORD *)(a1 + 32) + 284LL),
                                             ((int)v12 - 48) % 7u);
      }
      goto LABEL_29;
    case 56:
      StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(qword_1802B8260, *(_DWORD *)(v15 + 44), 0);
      if ( *StringFromArrayInPool )
        goto LABEL_29;
      v43 = *(_QWORD *)(a1 + 32);
      if ( *(_DWORD *)(a1 + 64) < 6u )
      {
        v47 = *(unsigned int *)(v43 + 260);
        v48 = *(_QWORD *)(a1 + 40);
LABEL_95:
        StringFromArrayInPool = (wchar_t *)(v48 + 2 * v47);
      }
      else
      {
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(*(_QWORD *)(a1 + 40), *(_DWORD *)(v43 + 320), v42);
      }
LABEL_29:
      v11 = 1;
LABEL_30:
      v19 = 0;
      goto LABEL_31;
    case 58:
      v11 = 1;
      if ( dword_1802B8244 >= 4 )
      {
        StringFromArrayInPool = (wchar_t *)(qword_1802B8260 + 2LL * *(unsigned int *)(v15 + 56));
        if ( *StringFromArrayInPool )
          goto LABEL_30;
      }
      v20 = 0;
      if ( *(_DWORD *)(a1 + 64) >= 4u )
      {
        v61 = *(unsigned int *)(*(_QWORD *)(a1 + 32) + 304LL);
        v62 = *(_QWORD *)(a1 + 40);
        v19 = 0;
        StringFromArrayInPool = (wchar_t *)(v62 + 2 * v61);
      }
      else
      {
        v11 = 0;
        StringFromArrayInPool = L"dddd, MMMM dd";
        v19 = 0;
      }
      goto LABEL_32;
    case 61:
      if ( a2 != 3 )
        goto LABEL_174;
      InitJapaneseEraStruct();
      v20 = 0;
      StringFromArrayInPool = a1_0;
      v21 = 0;
      v19 = 0;
      if ( !gPreferNumericInitialJapaneseEra )
        StringFromArrayInPool = (wchar_t *)"CQt^";
      goto LABEL_33;
    default:
      goto LABEL_173;
  }
}
