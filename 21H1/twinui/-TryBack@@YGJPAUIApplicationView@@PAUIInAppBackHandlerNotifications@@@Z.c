/*
 * XREFs of ?TryBack@@YGJPAUIApplicationView@@PAUIInAppBackHandlerNotifications@@@Z @ 0x10383DAA
 * Callers:
 *     ?InvokeBack@BackTracker@@UAGJW4BACK_INVOKE_FLAGS@@@Z @ 0x10381D30 (-InvokeBack@BackTracker@@UAGJW4BACK_INVOKE_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?TryBackOnWinRTApplication@@YGJPAUIApplicationView@@PAUIInAppBackHandlerNotifications@@@Z @ 0x103851C5 (-TryBackOnWinRTApplication@@YGJPAUIApplicationView@@PAUIInAppBackHandlerNotifications@@@Z.c)
 */

int __thiscall TryBack(_DWORD **this)
{
  void *v2; // eax
  int v3; // esi
  struct IApplicationView *v5; // [esp+0h] [ebp-10h]
  unsigned int v6; // [esp+0h] [ebp-10h]
  struct IInAppBackHandlerNotifications *v7; // [esp+4h] [ebp-Ch]
  const char *v8; // [esp+4h] [ebp-Ch]
  int v9; // [esp+8h] [ebp-8h]
  int v10; // [esp+Ch] [ebp-4h] BYREF
  int retaddr; // [esp+14h] [ebp+4h]

  v10 = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v10);
  if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**this)(
         **this,
         this,
         &_GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b,
         &v10) < 0 )
  {
    v3 = -2147467259;
  }
  else
  {
    v2 = (void *)TryBackOnWinRTApplication(v5, v7);
    v3 = (int)v2;
    if ( (int)v2 >= 0 )
      v3 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        14,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\inappbackhandler.cpp",
        v2,
        v6,
        v8,
        v9);
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v10);
  return v3;
}
