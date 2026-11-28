/*
 * XREFs of ?IsEqualCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z @ 0x1802333A4
 * Callers:
 *     ?_IsEqualAndOrCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z @ 0x1802374AC (-_IsEqualAndOrCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z.c)
 *     ?_IsEqualNotCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z @ 0x180237714 (-_IsEqualNotCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z.c)
 *     ?_CheckFilters@CSuggestFilterWorker@@AEAAJXZ @ 0x18035CD10 (-_CheckFilters@CSuggestFilterWorker@@AEAAJXZ.c)
 * Callees:
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800BAAC0 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_IsEqualAndOrCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z @ 0x1802374AC (-_IsEqualAndOrCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z.c)
 *     ?_IsEqualLeafCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z @ 0x180237608 (-_IsEqualLeafCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z.c)
 *     ?_IsEqualNotCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z @ 0x180237714 (-_IsEqualNotCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z.c)
 *     ?_IsStarQuery@@YAHPEAUICondition@@@Z @ 0x180237CC4 (-_IsStarQuery@@YAHPEAUICondition@@@Z.c)
 *     ?_PropertyKeyStoreContainsCondition@@YAHPEAUICondition@@PEAUIPropertyKeyStore@@@Z @ 0x180238568 (-_PropertyKeyStoreContainsCondition@@YAHPEAUICondition@@PEAUIPropertyKeyStore@@@Z.c)
 */

__int64 __fastcall IsEqualCondition(struct IUnknown *a1, struct ICondition *a2, struct IPropertyKeyStore *a3)
{
  struct IUnknown *v5; // rdi
  unsigned int v6; // esi
  struct ICondition *v8; // rcx
  int v10; // [rsp+20h] [rbp-38h] BYREF
  int v11; // [rsp+24h] [rbp-34h] BYREF

  v5 = a1;
  v6 = 0;
  if ( a1 && (unsigned int)_IsStarQuery((struct ICondition *)a1) )
    v5 = 0LL;
  if ( a2 && (unsigned int)_IsStarQuery(a2) )
    a2 = 0LL;
  if ( !v5 )
  {
    if ( !a2 )
      return 1;
    if ( !a3 )
      return v6;
    v8 = a2;
    return (unsigned int)_PropertyKeyStoreContainsCondition(v8, a3);
  }
  if ( !a2 )
  {
    if ( !a3 )
      return v6;
    v8 = (struct ICondition *)v5;
    return (unsigned int)_PropertyKeyStoreContainsCondition(v8, a3);
  }
  v6 = SHIsSameObject(v5, (struct IUnknown *)a2);
  if ( !v6
    && ((int (__fastcall *)(struct IUnknown *, int *))v5->lpVtbl[2].Release)(v5, &v10) >= 0
    && ((int (__fastcall *)(struct ICondition *, int *))a2->lpVtbl->GetConditionType)(a2, &v11) >= 0
    && v10 == v11
    && v10 >= 0 )
  {
    if ( v10 <= 1 )
      return (unsigned int)_IsEqualAndOrCondition((struct ICondition *)v5, a2, a3);
    if ( v10 == 2 )
      return (unsigned int)_IsEqualNotCondition((struct ICondition *)v5, a2, a3);
    if ( v10 == 3 )
      return (unsigned int)_IsEqualLeafCondition((struct ICondition *)v5, a2, a3);
  }
  return v6;
}
