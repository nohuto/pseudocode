/*
 * XREFs of ?_GetPickerController@CPickerInvoker@@IAEJPAPAUIPickerController@@@Z @ 0x1033CDE0
 * Callers:
 *     ?Cancel@CPickerInvoker@@QAEJXZ @ 0x1033CB5E (-Cancel@CPickerInvoker@@QAEJXZ.c)
 *     ?_CreatePickerController@CPickerInvoker@@IAEJPAUHWND__@@PAPAUIPickerController@@@Z @ 0x1033CCEE (-_CreatePickerController@CPickerInvoker@@IAEJPAUHWND__@@PAPAUIPickerController@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?copy_to@?$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@@QBEJABU_GUID@@PAPAX@Z @ 0x1033CE3A (-copy_to@-$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@@QBEJABU_GUID@@PAPAX@Z.c)
 */

int __thiscall CPickerInvoker::_GetPickerController(RTL_SRWLOCK *this, struct IPickerController **a2)
{
  RTL_SRWLOCK *v3; // esi
  int v4; // edi

  v3 = this + 7;
  *a2 = 0;
  AcquireSRWLockShared(this + 7);
  if ( this[6].Ptr )
    v4 = wil::com_ptr_t<IAgileReference,wil::err_returncode_policy>::copy_to(
           &_GUID_0ed2ab50_c827_4cea_adc9_2d55083b8e67,
           a2);
  else
    v4 = -2147467259;
  if ( v3 )
    ReleaseSRWLockShared(v3);
  return v4;
}
