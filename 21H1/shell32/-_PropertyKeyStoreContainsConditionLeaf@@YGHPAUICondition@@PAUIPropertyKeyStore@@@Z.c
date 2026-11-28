/*
 * XREFs of ?_PropertyKeyStoreContainsConditionLeaf@@YGHPAUICondition@@PAUIPropertyKeyStore@@@Z @ 0x69A62B3E
 * Callers:
 *     ?_PropertyKeyStoreContainsCondition@@YGHPAUICondition@@PAUIPropertyKeyStore@@@Z @ 0x69A62A30 (-_PropertyKeyStoreContainsCondition@@YGHPAUICondition@@PAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHGetComparisonInfo@@YGJPAUICondition@@PAU_tagpropertykey@@PAW4tagCONDITION_OPERATION@@PAUtagPROPVARIANT@@@Z @ 0x69A2160E (-SHGetComparisonInfo@@YGJPAUICondition@@PAU_tagpropertykey@@PAW4tagCONDITION_OPERATION@@PAUtagPR.c)
 */

BOOL __fastcall _PropertyKeyStoreContainsConditionLeaf(_DWORD **a1, int a2)
{
  BOOL v3; // esi
  enum tagCONDITION_OPERATION *v5; // [esp+0h] [ebp-34h]
  struct tagPROPVARIANT *v6; // [esp+4h] [ebp-30h]
  unsigned int v7[5]; // [esp+8h] [ebp-2Ch] BYREF
  struct _tagpropertykey pvar; // [esp+1Ch] [ebp-18h] BYREF

  v3 = 0;
  if ( SHGetComparisonInfo(v7, a1, (struct ICondition *)&pvar.pid, &pvar, v5, v6) >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)a2 + 28))(
           *(_DWORD *)(*(_DWORD *)a2 + 28),
           a2,
           v7) == 0;
    PropVariantClear((PROPVARIANT *)&pvar);
  }
  return v3;
}
