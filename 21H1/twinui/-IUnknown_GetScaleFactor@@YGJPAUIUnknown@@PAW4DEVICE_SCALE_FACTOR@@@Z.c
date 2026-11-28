/*
 * XREFs of ?IUnknown_GetScaleFactor@@YGJPAUIUnknown@@PAW4DEVICE_SCALE_FACTOR@@@Z @ 0x1019F74C
 * Callers:
 *     ?GetAvailableSize@CAccessibilityDock@@UAGJPAUHMONITOR__@@PAI1@Z @ 0x1019F500 (-GetAvailableSize@CAccessibilityDock@@UAGJPAUHMONITOR__@@PAI1@Z.c)
 *     ?v_HitCornerOrEdge@CTitleBarInvoker@@MAEJUtagPOINT@@_N@Z @ 0x10237F00 (-v_HitCornerOrEdge@CTitleBarInvoker@@MAEJUtagPOINT@@_N@Z.c)
 *     ?ShowForApp@EdgeUiHint@@UAGJPAUIUnknown@@PAUIImmersiveApplication@@_N@Z @ 0x10238F10 (-ShowForApp@EdgeUiHint@@UAGJPAUIUnknown@@PAUIImmersiveApplication@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__fastcall IUnknown_GetScaleFactor(IUnknown *a1, _DWORD *a2)
{
  void *v4; // eax
  void *v5; // esi
  void *v6; // eax
  void *ScaleFactorForMonitor; // eax
  unsigned int v9; // [esp+0h] [ebp-10h]
  const char *v10; // [esp+4h] [ebp-Ch]
  int v11; // [esp+8h] [ebp-8h] BYREF
  void *ppvOut; // [esp+Ch] [ebp-4h] BYREF
  int retaddr; // [esp+14h] [ebp+4h]

  ppvOut = 0;
  *a2 = 100;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
  v4 = (void *)IUnknown_QueryService(
                 a1,
                 &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                 &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                 &ppvOut);
  v5 = v4;
  if ( (int)v4 >= 0 )
  {
    v6 = (void *)(*(int (__thiscall **)(_DWORD, void *, int *))(*(_DWORD *)ppvOut + 20))(
                   *(_DWORD *)(*(_DWORD *)ppvOut + 20),
                   ppvOut,
                   &v11);
    v5 = v6;
    if ( (int)v6 >= 0 )
    {
      ScaleFactorForMonitor = (void *)GetScaleFactorForMonitor(v11, a2);
      v5 = ScaleFactorForMonitor;
      if ( (int)ScaleFactorForMonitor >= 0 )
        v5 = 0;
      else
        wil::details::in1diag3::Return_Hr(
          11,
          retaddr,
          (wil::details::in1diag3 *)"Shell\\twinui\\common\\inc\\scaling.h",
          ScaleFactorForMonitor,
          v9,
          v10,
          v11);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        10,
        retaddr,
        (wil::details::in1diag3 *)"Shell\\twinui\\common\\inc\\scaling.h",
        v6,
        v9,
        v10,
        v11);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      8,
      retaddr,
      (wil::details::in1diag3 *)"Shell\\twinui\\common\\inc\\scaling.h",
      v4,
      v9,
      v10,
      v11);
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
  return v5;
}
