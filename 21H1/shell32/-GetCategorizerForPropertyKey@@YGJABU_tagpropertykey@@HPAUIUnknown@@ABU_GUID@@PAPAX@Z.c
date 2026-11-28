/*
 * XREFs of ?GetCategorizerForPropertyKey@@YGJABU_tagpropertykey@@HPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69A813DE
 * Callers:
 *     ?SHGetCategorizer@@YGJPAUIShellFolder@@ABU_tagpropertykey@@HHPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69A838F5 (-SHGetCategorizer@@YGJPAUIShellFolder@@ABU_tagpropertykey@@HHPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsMultiValueProperty@@YGHABU_tagpropertykey@@@Z @ 0x698BE440 (-IsMultiValueProperty@@YGHABU_tagpropertykey@@@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _CAlphaCategorizer_Create@12 @ 0x69A84C73 (_CAlphaCategorizer_Create@12.c)
 *     _CDetailCategorizer_Create@12 @ 0x69A84EBE (_CDetailCategorizer_Create@12.c)
 *     _CMultiValueCategorizer_Create@12 @ 0x69A84FFA (_CMultiValueCategorizer_Create@12.c)
 *     _CPerceivedTypeCategorizer_CreateInstance@12 @ 0x69A8508C (_CPerceivedTypeCategorizer_CreateInstance@12.c)
 *     _CPercentCategorizer_CreateInstanceEx@28 @ 0x69A85117 (_CPercentCategorizer_CreateInstanceEx@28.c)
 *     _CRatingsCategorizer_CreateInstance@12 @ 0x69A851A0 (_CRatingsCategorizer_CreateInstance@12.c)
 *     _CStorageProviderStatusCategorizer_CreateInstance@12 @ 0x69A85289 (_CStorageProviderStatusCategorizer_CreateInstance@12.c)
 *     _CTypeListCategorizer_CreateInstance@24 @ 0x69A8532F (_CTypeListCategorizer_CreateInstance@24.c)
 *     _CWeekCategorizer_Create@8 @ 0x69A853AA (_CWeekCategorizer_Create@8.c)
 */

int __userpurge GetCategorizerForPropertyKey@<eax>(
        int a1@<edx>,
        struct _tagpropertykey *a2@<ecx>,
        const struct _tagpropertykey *a3,
        IID *riid,
        struct IUnknown *a5,
        const struct _GUID *a6,
        void **a7)
{
  struct IUnknown *v7; // esi
  DWORD pid; // eax
  int Instance; // edi
  int v12; // eax
  const struct _tagpropertykey *v14; // [esp+0h] [ebp-2Ch]
  const struct _GUID *v15; // [esp+0h] [ebp-2Ch]
  const struct _GUID *v16; // [esp+4h] [ebp-28h]
  void *ppv; // [esp+20h] [ebp-Ch] BYREF
  unsigned int v19; // [esp+24h] [ebp-8h] BYREF

  v7 = a5;
  a5->__vftable = 0;
  if ( IsMultiValueProperty(v14) )
    return CMultiValueCategorizer_Create(a2, (int)a5);
  pid = a2->pid;
  if ( pid == 9 )
  {
    if ( IsEqualGUID(v15, v16) )
      return CPerceivedTypeCategorizer_CreateInstance((void **)&a5->__vftable);
    pid = a2->pid;
  }
  if ( pid == PKEY_Week.pid )
  {
    if ( IsEqualGUID(v15, v16) )
      return CWeekCategorizer_Create(riid, a5);
    pid = a2->pid;
  }
  if ( pid == 9 )
  {
    if ( IsEqualGUID(v15, v16) )
      return CRatingsCategorizer_CreateInstance(0, riid, (void **)&a5->__vftable);
    pid = a2->pid;
  }
  if ( pid == 2 && IsEqualGUID(v15, v16) )
    return CStorageProviderStatusCategorizer_CreateInstance(a2, (int)a5);
  if ( PSGetPropertyDescription(a2, &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv) < 0 )
    return CDetailCategorizer_Create(a2, (int)v7);
  Instance = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)ppv + 52))(
               *(_DWORD *)(*(_DWORD *)ppv + 52),
               ppv,
               &v19);
  if ( Instance >= 0 )
  {
    if ( v19 == 1 )
    {
      Instance = CTypeListCategorizer_CreateInstance(a2, a1, 0, 0, riid, a5);
      if ( Instance >= 0 )
        goto LABEL_32;
      v12 = CAlphaCategorizer_Create(a2, (int)a5);
      goto LABEL_31;
    }
    if ( v19 != 2 )
    {
      if ( v19 == 3 )
        goto LABEL_26;
      if ( v19 != 4 )
      {
        if ( v19 == 5 )
        {
          v12 = CPercentCategorizer_CreateInstanceEx(a2, &PKEY_Null, 0, 12338, 12339, riid, a5);
          goto LABEL_31;
        }
        if ( v19 != 6 )
        {
LABEL_26:
          v12 = CDetailCategorizer_Create(a2, (int)a5);
LABEL_31:
          Instance = v12;
          goto LABEL_32;
        }
      }
    }
    v12 = CTypeListCategorizer_CreateInstance(a2, a1, 0, a3, riid, a5);
    goto LABEL_31;
  }
LABEL_32:
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  if ( Instance < 0 )
  {
    v7 = a5;
    return CDetailCategorizer_Create(a2, (int)v7);
  }
  return Instance;
}
