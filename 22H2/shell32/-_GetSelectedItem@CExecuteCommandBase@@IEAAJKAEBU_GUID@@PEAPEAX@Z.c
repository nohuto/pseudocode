/*
 * XREFs of ?_GetSelectedItem@CExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x1801DE474
 * Callers:
 *     ?CheckSmartScreen@CDiscImageMountVerb@@AEAAJI@Z @ 0x18012BB0C (-CheckSmartScreen@CDiscImageMountVerb@@AEAAJI@Z.c)
 *     ?Execute@CRunAsNewUser@@UEAAJXZ @ 0x1801DDF90 (-Execute@CRunAsNewUser@@UEAAJXZ.c)
 *     ?Execute@CScfFileExecute@@UEAAJXZ @ 0x18037E140 (-Execute@CScfFileExecute@@UEAAJXZ.c)
 *     ?Execute@CExecuteOpenSearchDescription@@UEAAJXZ @ 0x180513DB0 (-Execute@CExecuteOpenSearchDescription@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExecuteCommandBase::_GetSelectedItem(
        CExecuteCommandBase *this,
        __int64 a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v5; // rcx
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF

  *a4 = 0LL;
  v5 = *((_QWORD *)this + 13);
  v6 = -2147352565;
  if ( v5 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v5 + 64LL))(v5, a2, &v8);
    if ( v6 >= 0 )
    {
      v6 = (**(__int64 (__fastcall ***)(__int64, GUID *, void **))v8)(
             v8,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             a4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return (unsigned int)v6;
}
