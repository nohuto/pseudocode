/*
 * XREFs of ?GetTabletModePositioner@TabletModePositionerHelpers@@YGJPAUIUnknown@@PAPAUITabletModePositioner@@@Z @ 0x103818BC
 * Callers:
 *     _lambda_f3869135503efd3e9179195e3582355f_::operator() @ 0x1014AC9B (_lambda_f3869135503efd3e9179195e3582355f_--operator().c)
 *     ?AppLayoutChanged@BackTracker@@UAGJPAUIImmersiveMonitor@@PAUIAppLayoutOperation@@@Z @ 0x10381400 (-AppLayoutChanged@BackTracker@@UAGJPAUIImmersiveMonitor@@PAUIAppLayoutOperation@@@Z.c)
 *     ?InvokeSystemBack@BackTracker@@AAEJXZ @ 0x1038211B (-InvokeSystemBack@BackTracker@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__fastcall TabletModePositionerHelpers::GetTabletModePositioner(IUnknown *a1, void **a2)
{
  void *v4; // eax
  void *v5; // esi
  void *v6; // edi
  void *v7; // eax
  void *Service; // eax
  unsigned int v10; // [esp+0h] [ebp-18h]
  const char *v11; // [esp+4h] [ebp-14h]
  int v12; // [esp+8h] [ebp-10h]
  void *ppvOut; // [esp+10h] [ebp-8h] BYREF
  IUnknown *punk; // [esp+14h] [ebp-4h] BYREF
  int retaddr; // [esp+1Ch] [ebp+4h]

  ppvOut = 0;
  *a2 = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
  v4 = (void *)IUnknown_QueryService(
                 a1,
                 (const GUID *const)&SID_IImmersiveMonitorService,
                 &_GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                 &ppvOut);
  v5 = v4;
  if ( (int)v4 >= 0 )
  {
    punk = 0;
    v6 = ppvOut;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&punk);
    v7 = (void *)(*(int (__thiscall **)(_DWORD, void *, _DWORD, GUID *, GUID *, IUnknown **))(*(_DWORD *)v6 + 36))(
                   *(_DWORD *)(*(_DWORD *)v6 + 36),
                   v6,
                   0,
                   &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                   &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                   &punk);
    v5 = v7;
    if ( (int)v7 >= 0 )
    {
      Service = (void *)IUnknown_QueryService(
                          punk,
                          &_GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
                          &_GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
                          a2);
      v5 = Service;
      if ( (int)Service >= 0 )
        v5 = 0;
      else
        wil::details::in1diag3::Return_Hr(
          17,
          retaddr,
          (wil::details::in1diag3 *)"internal\\Shell\\private\\inc\\TabletModePositionerHelpers.h",
          Service,
          v10,
          v11,
          v12);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        16,
        retaddr,
        (wil::details::in1diag3 *)"internal\\Shell\\private\\inc\\TabletModePositionerHelpers.h",
        v7,
        v10,
        v11,
        v12);
    }
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&punk);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      13,
      retaddr,
      (wil::details::in1diag3 *)"internal\\Shell\\private\\inc\\TabletModePositionerHelpers.h",
      v4,
      v10,
      v11,
      v12);
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
  return v5;
}
