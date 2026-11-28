/*
 * XREFs of ?_UpdateItemName@CProgressDialog@@AEAAJXZ @ 0x1803F89D0
 * Callers:
 *     ?UpdateProgress@CProgressDialog@@UEAAJ_K00000@Z @ 0x1803F4680 (-UpdateProgress@CProgressDialog@@UEAAJ_K00000@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??_GLOCATIONDISPLAYINFO@@QEAAPEAXI@Z @ 0x1803F29AC (--_GLOCATIONDISPLAYINFO@@QEAAPEAXI@Z.c)
 *     ?_GetLocationDisplayInfo@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@PEAPEAULOCATIONDISPLAYINFO@@@Z @ 0x1803F66F4 (-_GetLocationDisplayInfo@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@PEAPEAULOCATIONDI.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CProgressDialog::_UpdateItemName(CProgressDialog *this)
{
  unsigned int LocationDisplayInfo; // edi
  struct IUnknown *v3; // rdx
  LOCATIONDISPLAYINFO *v4; // rbx
  LPARAM lParam; // [rsp+20h] [rbp-18h] BYREF

  LocationDisplayInfo = 0;
  v3 = (struct IUnknown *)*((_QWORD *)this + 36);
  if ( v3 )
  {
    lParam = 0LL;
    LocationDisplayInfo = CProgressDialog::_GetLocationDisplayInfo(
                            (__int64)this,
                            v3,
                            3u,
                            (LOCATIONDISPLAYINFO **)&lParam);
    v4 = (LOCATIONDISPLAYINFO *)lParam;
    if ( !LocationDisplayInfo && PostMessageW(*((HWND *)this + 13), 0x8005u, 3uLL, lParam) )
      v4 = 0LL;
    if ( v4 )
      LOCATIONDISPLAYINFO::`scalar deleting destructor'(v4);
  }
  return LocationDisplayInfo;
}
