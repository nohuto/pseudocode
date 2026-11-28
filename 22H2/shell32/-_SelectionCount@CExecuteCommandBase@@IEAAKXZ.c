/*
 * XREFs of ?_SelectionCount@CExecuteCommandBase@@IEAAKXZ @ 0x18037E7C4
 * Callers:
 *     ?Execute@CScfFileExecute@@UEAAJXZ @ 0x18037E140 (-Execute@CScfFileExecute@@UEAAJXZ.c)
 *     ?Invoke@CDiscImageMountVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1803BF6F0 (-Invoke@CDiscImageMountVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?Execute@CExecuteOpenSearchDescription@@UEAAJXZ @ 0x180513DB0 (-Execute@CExecuteOpenSearchDescription@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExecuteCommandBase::_SelectionCount(CExecuteCommandBase *this)
{
  __int64 v1; // rcx
  unsigned int v2; // ebx
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 13);
  v2 = 0;
  if ( v1 && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v1 + 56LL))(v1, &v4) >= 0 )
    return v4;
  return v2;
}
