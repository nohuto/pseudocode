/*
 * XREFs of ?_CreateAssocFromItem@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z @ 0x18005226C
 * Callers:
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x180071390 (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHGetUIObjectOf @ 0x18005230C (SHGetUIObjectOf.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CShellExecute::_CreateAssocFromItem(LPCITEMIDLIST *this, struct IAssociationArray **a2)
{
  int v4; // ebx
  __int64 (__fastcall ***v6)(_QWORD, GUID *, struct IAssociationArray **); // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v6 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v6);
  if ( (int)SHGetUIObjectOf(this[10]) < 0 || (v4 = (**v6)(v6, &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f, a2), v4 < 0) )
    v4 = -2147023741;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v6);
  return (unsigned int)v4;
}
