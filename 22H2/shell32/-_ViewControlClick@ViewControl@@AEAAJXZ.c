/*
 * XREFs of ?_ViewControlClick@ViewControl@@AEAAJXZ @ 0x1803E0464
 * Callers:
 *     ?_DoAction@ViewControl@@AEAAXH@Z @ 0x1803DEBF4 (-_DoAction@ViewControl@@AEAAXH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?ViewControlClick@@YAXPEAUIFolderView2@@@Z @ 0x1803DE190 (-ViewControlClick@@YAXPEAUIFolderView2@@@Z.c)
 */

__int64 __fastcall ViewControl::_ViewControlClick(IUnknown **this)
{
  HRESULT v1; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v1 = IUnknown_QueryService(this[27], &IID_IFolderView, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &ppvOut);
  if ( v1 >= 0 )
  {
    ViewControlClick((struct IUnknown *)ppvOut);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v1;
}
