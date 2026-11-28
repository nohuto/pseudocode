/*
 * XREFs of ?SimpleRatingToFilterCondition@@YAJIW4PROPDESC_FORMAT_FLAGS@@PEAPEAUIFilterCondition@@@Z @ 0x1803EDF30
 * Callers:
 *     ?OnGetFilterCondition@CRatingsCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z @ 0x1802624B0 (-OnGetFilterCondition@CRatingsCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z.c)
 *     SHELL32_SimpleRatingToFilterCondition @ 0x1802CAFB0 (SHELL32_SimpleRatingToFilterCondition.c)
 *     ?GetValue@CRatingsControl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803ED850 (-GetValue@CRatingsControl@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180083430 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x1801E3544 (-s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEB.c)
 *     ?_GetRatingBucketIndex@@YAHI@Z @ 0x1803EEA68 (-_GetRatingBucketIndex@@YAHI@Z.c)
 */

__int64 __fastcall SimpleRatingToFilterCondition(
        unsigned int a1,
        enum PROPDESC_FORMAT_FLAGS a2,
        struct IFilterCondition **a3)
{
  __int64 RatingBucketIndex; // rsi
  unsigned int v6; // edi
  int v7; // r14d
  int Instance; // ebx
  LPVOID *ppv; // [rsp+20h] [rbp-E0h]
  LPVOID v11; // [rsp+70h] [rbp-90h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64); // [rsp+78h] [rbp-88h]
  __int64 v13; // [rsp+80h] [rbp-80h] BYREF
  __int16 v14; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int16 *v15; // [rsp+90h] [rbp-70h]
  PROPVARIANT propvar; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 v17[2]; // [rsp+C0h] [rbp-40h] BYREF
  wchar_t v18; // [rsp+C4h] [rbp-3Ch]
  _BYTE v19[202]; // [rsp+C6h] [rbp-3Ah] BYREF
  WCHAR pwszText[264]; // [rsp+190h] [rbp+90h] BYREF

  *a3 = 0LL;
  RatingBucketIndex = (int)_GetRatingBucketIndex(a1);
  v6 = dword_180661B88[RatingBucketIndex];
  v7 = dword_180661BA0[RatingBucketIndex];
  Instance = CoCreateInstance(
               &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
               0LL,
               1u,
               &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
               &v11);
  if ( Instance >= 0 )
  {
    *(_DWORD *)v17 = *(_DWORD *)L"[]";
    v18 = asc_180661A38[2];
    memset_0(v19, 0, 0xC2uLL);
    if ( (_DWORD)RatingBucketIndex )
    {
      LODWORD(ppv) = v7 + 1;
      Instance = StringCchPrintfW(v17, 100LL, L"[%lu|(%lu|F", v6, ppv);
    }
    else
    {
      Instance = 0;
    }
    if ( Instance >= 0 )
    {
      v14 = 31;
      v15 = v17;
      Instance = (*(__int64 (__fastcall **)(LPVOID, const PROPERTYKEY *, _QWORD, __int16 *, const wchar_t *, const WCHAR *, _QWORD, _QWORD, _QWORD, _DWORD, GUID *, __int64 *))(*(_QWORD *)v11 + 112LL))(
                   v11,
                   &PKEY_Rating,
                   0LL,
                   &v14,
                   L"System.StructuredQueryType.Implicit.System.Rating",
                   &pszStart,
                   0LL,
                   0LL,
                   0LL,
                   0,
                   &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                   &v13);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)v11 + 120LL))(v11, v13, 1LL);
        if ( Instance >= 0 )
        {
          propvar.lVal = v6;
          propvar.vt = 19;
          Instance = PSFormatForDisplay(&PKEY_Rating, &propvar, a2, pwszText, 0x104u);
          if ( Instance >= 0 )
            Instance = CFilterCondition::s_CreateInstance(
                         pwszText,
                         0LL,
                         (__int64)&PKEY_Rating,
                         0,
                         v12,
                         &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                         (void **)a3);
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64)))(*v12)[2])(v12);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)Instance;
}
