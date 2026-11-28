/*
 * XREFs of ?_GetOverrideForHighScaleFactor@COverrideScaling@@AAEJPAUIApplicationView@@PAI@Z @ 0x1030055B
 * Callers:
 *     ?_GetOverrideForPolicy@COverrideScaling@@AAEJPAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@PAI@Z @ 0x100A32FB (-_GetOverrideForPolicy@COverrideScaling@@AAEJPAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     __ftol2 @ 0x10153DAB (__ftol2.c)
 */

void *__thiscall COverrideScaling::_GetOverrideForHighScaleFactor(
        COverrideScaling *this,
        struct IApplicationView *a2,
        unsigned int *a3)
{
  void *ScaleFactorForMonitor; // esi
  int v4; // edx
  unsigned int v6; // [esp+0h] [ebp-18h]
  const char *v7; // [esp+4h] [ebp-14h]
  int v8; // [esp+8h] [ebp-10h]
  float v9; // [esp+8h] [ebp-10h]
  int v10; // [esp+Ch] [ebp-Ch] BYREF
  int v11; // [esp+10h] [ebp-8h] BYREF
  int v12; // [esp+14h] [ebp-4h] BYREF
  int retaddr; // [esp+1Ch] [ebp+4h]

  v12 = 0;
  *a3 = 100;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v12);
  ScaleFactorForMonitor = (void *)(*(int (__thiscall **)(_DWORD, struct IApplicationView *, int *))(*(_DWORD *)a2 + 40))(
                                    *(_DWORD *)(*(_DWORD *)a2 + 40),
                                    a2,
                                    &v12);
  if ( (int)ScaleFactorForMonitor < 0 )
  {
    v4 = 165;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      v4,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\overridescaling\\lib\\overridescaling.cpp",
      ScaleFactorForMonitor,
      v6,
      v7,
      v8);
    goto LABEL_11;
  }
  ScaleFactorForMonitor = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v12 + 20))(
                                    *(_DWORD *)(*(_DWORD *)v12 + 20),
                                    v12,
                                    &v10);
  if ( (int)ScaleFactorForMonitor < 0 )
  {
    v4 = 168;
    goto LABEL_7;
  }
  ScaleFactorForMonitor = (void *)GetScaleFactorForMonitor(v10, &v11);
  if ( (int)ScaleFactorForMonitor < 0 )
  {
    v4 = 171;
    goto LABEL_7;
  }
  if ( v11 >= 225 )
  {
    v9 = (float)v11;
    *a3 = (unsigned __int64)(v9 / 180.0 * 100.0);
  }
  ScaleFactorForMonitor = 0;
LABEL_11:
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v12);
  return ScaleFactorForMonitor;
}
