/*
 * XREFs of ?GetFilterConditionTypeFlags@@YG?AW4FC_FLAGS@@PAUIFilterCondition@@@Z @ 0x69A81957
 * Callers:
 *     ?DoesPropertyMatchFilter@@YGHABU_tagpropertykey@@ABUtagPROPVARIANT@@PAUIFilterCondition@@@Z @ 0x69A8100E (-DoesPropertyMatchFilter@@YGHABU_tagpropertykey@@ABUtagPROPVARIANT@@PAUIFilterCondition@@@Z.c)
 *     ?DoesPropertyStoreMatchFilter@@YGHPAUIPropertyStore@@PAUIFilterCondition@@PAUIShellItem@@PAUIPropertyInfoProvider@@PAUIQueryContinue@@@Z @ 0x69C0025D (-DoesPropertyStoreMatchFilter@@YGHPAUIPropertyStore@@PAUIFilterCondition@@PAUIShellItem@@PAUIPro.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __thiscall GetFilterConditionTypeFlags(void *this)
{
  unsigned int v2; // [esp+4h] [ebp-8h] BYREF

  if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)this + 36))(
         *(_DWORD *)(*(_DWORD *)this + 36),
         this,
         &v2) >= 0 )
    return v2;
  else
    return 0;
}
