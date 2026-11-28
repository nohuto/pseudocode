/*
 * XREFs of ??_GLOCATIONDISPLAYINFO@@QAEPAXI@Z @ 0x69BBF2B1
 * Callers:
 *     ??1?$CAutoMemPtr@ULOCATIONDISPLAYINFO@@@@QAE@XZ @ 0x69BBF0A2 (--1-$CAutoMemPtr@ULOCATIONDISPLAYINFO@@@@QAE@XZ.c)
 *     ?UpdateLocations@CProgressDialog@@UAGJPAUIShellItem@@00@Z @ 0x69BC0AC0 (-UpdateLocations@CProgressDialog@@UAGJPAUIShellItem@@00@Z.c)
 *     ?_GetLocationDisplayInfo@CProgressDialog@@AAEJPAUIShellItem@@W4LOCATIONTYPE@@PAPAULOCATIONDISPLAYINFO@@@Z @ 0x69BC2525 (-_GetLocationDisplayInfo@CProgressDialog@@AAEJPAUIShellItem@@W4LOCATIONTYPE@@PAPAULOCATIONDISPLA.c)
 *     ?_HandleUpdateLocations@CProgressDialogUI@@AAEXW4LOCATIONTYPE@@PAULOCATIONDISPLAYINFO@@@Z @ 0x69BC2911 (-_HandleUpdateLocations@CProgressDialogUI@@AAEXW4LOCATIONTYPE@@PAULOCATIONDISPLAYINFO@@@Z.c)
 *     ?_ThreadProc@CProgressDialog@@AAEKXZ @ 0x69BC3AD6 (-_ThreadProc@CProgressDialog@@AAEKXZ.c)
 *     ?_UpdateItemName@CProgressDialog@@AAEJXZ @ 0x69BC3F27 (-_UpdateItemName@CProgressDialog@@AAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

LOCATIONDISPLAYINFO *__thiscall LOCATIONDISPLAYINFO::`scalar deleting destructor'(
        LOCATIONDISPLAYINFO *this,
        unsigned int a2)
{
  void *v3; // eax
  void *v4; // eax

  v3 = (void *)*((_DWORD *)this + 1);
  *((_DWORD *)this + 1) = 0;
  CoTaskMemFree(v3);
  v4 = *(void **)this;
  *(_DWORD *)this = 0;
  CoTaskMemFree(v4);
  operator delete(this);
  return this;
}
