/*
 * XREFs of ?_PropertyKeyStoreContainsCondition@@YGHPAUICondition@@PAUIPropertyKeyStore@@@Z @ 0x69A62A30
 * Callers:
 *     ?IsEqualCondition@@YGHPAUICondition@@0PAUIPropertyKeyStore@@@Z @ 0x69A5EAC6 (-IsEqualCondition@@YGHPAUICondition@@0PAUIPropertyKeyStore@@@Z.c)
 *     ?_PropertyKeyStoreContainsConditionAndOrNot@@YGHPAUICondition@@PAUIPropertyKeyStore@@@Z @ 0x69A62A9E (-_PropertyKeyStoreContainsConditionAndOrNot@@YGHPAUICondition@@PAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_PropertyKeyStoreContainsConditionAndOrNot@@YGHPAUICondition@@PAUIPropertyKeyStore@@@Z @ 0x69A62A9E (-_PropertyKeyStoreContainsConditionAndOrNot@@YGHPAUICondition@@PAUIPropertyKeyStore@@@Z.c)
 *     ?_PropertyKeyStoreContainsConditionLeaf@@YGHPAUICondition@@PAUIPropertyKeyStore@@@Z @ 0x69A62B3E (-_PropertyKeyStoreContainsConditionLeaf@@YGHPAUICondition@@PAUIPropertyKeyStore@@@Z.c)
 */

int __thiscall _PropertyKeyStoreContainsCondition(void *this)
{
  int v1; // edi
  struct ICondition *v4; // [esp+0h] [ebp-18h]
  struct IPropertyKeyStore *v5; // [esp+4h] [ebp-14h]
  unsigned int v6; // [esp+10h] [ebp-8h] BYREF

  v1 = 0;
  if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)this + 32))(
         *(_DWORD *)(*(_DWORD *)this + 32),
         this,
         &v6) >= 0
    && (v6 & 0x80000000) == 0 )
  {
    if ( (int)v6 <= 2 )
      return _PropertyKeyStoreContainsConditionAndOrNot(v4, v5);
    if ( v6 == 3 )
      return _PropertyKeyStoreContainsConditionLeaf(v4, v5);
  }
  return v1;
}
