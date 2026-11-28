/*
 * XREFs of ?_OnSFVMDelayWindowCreate@CControlPanelCategoryViewCallback@@AAEJKPAUHWND__@@@Z @ 0x698F88A6
 * Callers:
 *     ?RealMessage@CControlPanelCategoryViewCallback@@UAGJIIJ@Z @ 0x698CABB0 (-RealMessage@CControlPanelCategoryViewCallback@@UAGJIIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CControlPanelCategoryViewCallback::_OnSFVMDelayWindowCreate(
        CControlPanelCategoryViewCallback *this,
        unsigned int a2,
        HWND a3)
{
  IUnknown *v4; // [esp-10h] [ebp-34h]
  void *ppvOut[5]; // [esp+10h] [ebp-14h] BYREF

  v4 = (IUnknown *)*((_DWORD *)this + 5);
  ppvOut[0] = 0;
  if ( IUnknown_QueryService(
         v4,
         &_GUID_3dec5f26_8322_497c_b1a9_d76f2646b3cc,
         &_GUID_76542021_fff8_43f3_acbd_bb46a60a94ca,
         ppvOut) >= 0 )
    IUnknown_Exec(ppvOut[0], &_GUID_d4d21454_070f_4033_88f6_1b8d7ba630a9, 12, 0, 0, 0);
  ppvOut[4] = 0;
  if ( ppvOut[0] )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut[0] + 8))(
      *(_DWORD *)(*(_DWORD *)ppvOut[0] + 8),
      ppvOut[0]);
  return 0;
}
