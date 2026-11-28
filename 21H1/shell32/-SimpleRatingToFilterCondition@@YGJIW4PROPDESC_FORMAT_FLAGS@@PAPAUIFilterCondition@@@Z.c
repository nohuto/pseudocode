/*
 * XREFs of ?SimpleRatingToFilterCondition@@YGJIW4PROPDESC_FORMAT_FLAGS@@PAPAUIFilterCondition@@@Z @ 0x69BBA46C
 * Callers:
 *     ?OnGetFilterCondition@CRatingsCategorizer@@MAEJKPAPAUIFilterCondition@@@Z @ 0x69A82880 (-OnGetFilterCondition@CRatingsCategorizer@@MAEJKPAPAUIFilterCondition@@@Z.c)
 *     _SHELL32_SimpleRatingToFilterCondition@12 @ 0x69AD4B90 (_SHELL32_SimpleRatingToFilterCondition@12.c)
 *     ?GetValue@CRatingsControl@@UAGJABU_GUID@@PAPAX@Z @ 0x69BB9F80 (-GetValue@CRatingsControl@@UAGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?s_CreateInstance@CFilterCondition@@SGJPBG0ABU_tagpropertykey@@W4FC_FLAGS@@PAUICondition@@ABU_GUID@@PAPAX@Z @ 0x69A23065 (-s_CreateInstance@CFilterCondition@@SGJPBG0ABU_tagpropertykey@@W4FC_FLAGS@@PAUICondition@@ABU_GU.c)
 *     ?_GetRatingBucketIndex@@YGHI@Z @ 0x69BBACCC (-_GetRatingBucketIndex@@YGHI@Z.c)
 */

va_list __userpurge SimpleRatingToFilterCondition@<eax>(
        PROPDESC_FORMAT_FLAGS a1@<edx>,
        void **a2,
        enum PROPDESC_FORMAT_FLAGS a3,
        struct IFilterCondition **a4)
{
  int RatingBucketIndex; // esi
  LONG v5; // ebx
  va_list Instance; // edi
  size_t v8; // [esp-4h] [ebp-328h]
  unsigned int v9; // [esp+0h] [ebp-324h]
  __int16 v11[4]; // [esp+18h] [ebp-30Ch] BYREF
  unsigned __int16 *v12; // [esp+20h] [ebp-304h]
  void *v13; // [esp+2Ch] [ebp-2F8h] BYREF
  LPVOID ppv; // [esp+30h] [ebp-2F4h] BYREF
  void *v15; // [esp+34h] [ebp-2F0h] BYREF
  PROPVARIANT propvar; // [esp+38h] [ebp-2ECh] BYREF
  WCHAR pwszText[260]; // [esp+48h] [ebp-2DCh] BYREF
  unsigned __int16 v18[2]; // [esp+250h] [ebp-D4h] BYREF
  wchar_t v19; // [esp+254h] [ebp-D0h]
  _BYTE v20[198]; // [esp+256h] [ebp-CEh] BYREF

  *a2 = 0;
  RatingBucketIndex = _GetRatingBucketIndex(v9);
  v5 = dword_6985E488[RatingBucketIndex];
  v15 = (void *)dword_6988B2B4[RatingBucketIndex];
  Instance = (va_list)CoCreateInstance(
                        &_GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
                        0,
                        1u,
                        &_GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
                        &ppv);
  if ( (int)Instance >= 0 )
  {
    *(_DWORD *)v18 = *(_DWORD *)L"[]";
    LODWORD(v8) = 194;
    v19 = asc_6988B200[2];
    memset(v20, 0, v8);
    if ( RatingBucketIndex )
      Instance = (va_list)StringCchPrintfW(Instance, v18, 100, L"[%lu|(%lu|F", v5, (char *)v15 + 1);
    else
      Instance = 0;
    if ( (int)Instance >= 0 )
    {
      v11[0] = 31;
      v12 = v18;
      Instance = (va_list)(*(int (__thiscall **)(_DWORD, LPVOID, const PROPERTYKEY *, _DWORD, __int16 *, const wchar_t *, const WCHAR *, _DWORD, _DWORD, _DWORD, _DWORD, GUID *, void **))(*(_DWORD *)ppv + 56))(
                            *(_DWORD *)(*(_DWORD *)ppv + 56),
                            ppv,
                            &PKEY_Rating,
                            0,
                            v11,
                            L"System.StructuredQueryType.Implicit.System.Rating",
                            &pszSubIdList,
                            0,
                            0,
                            0,
                            0,
                            &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                            &v15);
      if ( (int)Instance >= 0 )
      {
        Instance = (va_list)(*(int (__thiscall **)(_DWORD, LPVOID, void *, int, _DWORD, GUID *, void **))(*(_DWORD *)ppv + 60))(
                              *(_DWORD *)(*(_DWORD *)ppv + 60),
                              ppv,
                              v15,
                              1,
                              0,
                              &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                              &v13);
        if ( (int)Instance >= 0 )
        {
          propvar.vt = 19;
          propvar.lVal = v5;
          Instance = (va_list)PSFormatForDisplay(&PKEY_Rating, &propvar, a1, pwszText, 0x104u);
          if ( (int)Instance >= 0 )
            Instance = (va_list)CFilterCondition::s_CreateInstance(
                                  pwszText,
                                  0,
                                  &PKEY_Rating,
                                  0,
                                  (_DWORD **)v13,
                                  &_GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                                  a2);
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
      }
    }
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return Instance;
}
