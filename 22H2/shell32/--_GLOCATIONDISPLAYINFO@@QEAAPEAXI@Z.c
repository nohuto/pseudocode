/*
 * XREFs of ??_GLOCATIONDISPLAYINFO@@QEAAPEAXI@Z @ 0x1803F29AC
 * Callers:
 *     ??1?$CAutoMemPtr@ULOCATIONDISPLAYINFO@@@@QEAA@XZ @ 0x1803F2774 (--1-$CAutoMemPtr@ULOCATIONDISPLAYINFO@@@@QEAA@XZ.c)
 *     ?UpdateLocations@CProgressDialog@@UEAAJPEAUIShellItem@@00@Z @ 0x1803F4530 (-UpdateLocations@CProgressDialog@@UEAAJPEAUIShellItem@@00@Z.c)
 *     ?_GetLocationDisplayInfo@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@PEAPEAULOCATIONDISPLAYINFO@@@Z @ 0x1803F66F4 (-_GetLocationDisplayInfo@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@PEAPEAULOCATIONDI.c)
 *     ?_HandleUpdateLocations@CProgressDialogUI@@AEAAXW4LOCATIONTYPE@@PEAULOCATIONDISPLAYINFO@@@Z @ 0x1803F6B94 (-_HandleUpdateLocations@CProgressDialogUI@@AEAAXW4LOCATIONTYPE@@PEAULOCATIONDISPLAYINFO@@@Z.c)
 *     ?_ThreadProc@CProgressDialog@@AEAAKXZ @ 0x1803F845C (-_ThreadProc@CProgressDialog@@AEAAKXZ.c)
 *     ?_UpdateItemName@CProgressDialog@@AEAAJXZ @ 0x1803F89D0 (-_UpdateItemName@CProgressDialog@@AEAAJXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
LOCATIONDISPLAYINFO *__fastcall LOCATIONDISPLAYINFO::`scalar deleting destructor'(LOCATIONDISPLAYINFO *this)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = (void *)*((_QWORD *)this + 1);
  *((_QWORD *)this + 1) = 0LL;
  CoTaskMemFree(v2);
  v3 = *(void **)this;
  *(_QWORD *)this = 0LL;
  CoTaskMemFree(v3);
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x10);
  return this;
}
