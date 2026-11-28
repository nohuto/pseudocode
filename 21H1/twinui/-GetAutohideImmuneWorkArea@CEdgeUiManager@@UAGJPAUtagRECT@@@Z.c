/*
 * XREFs of ?GetAutohideImmuneWorkArea@CEdgeUiManager@@UAGJPAUtagRECT@@@Z @ 0x10232FF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$EdgeUiAutoHideImmuneWorkAreaUnavailable@$$V@EdgeTelemetry@@SGXXZ @ 0x102327B5 (--$EdgeUiAutoHideImmuneWorkAreaUnavailable@$$V@EdgeTelemetry@@SGXXZ.c)
 */

void *__stdcall CEdgeUiManager::GetAutohideImmuneWorkArea(CEdgeUiManager *this, struct tagRECT *a2)
{
  void *v2; // esi
  int v3; // edx
  unsigned int v5; // [esp+0h] [ebp-10h]
  const char *v6; // [esp+4h] [ebp-Ch]
  int v7; // [esp+8h] [ebp-8h]
  void *ppvOut; // [esp+Ch] [ebp-4h] BYREF
  int retaddr; // [esp+14h] [ebp+4h]

  *a2 = (struct tagRECT)*((_OWORD *)this + 7);
  if ( IsRectEmpty((const RECT *)this + 7) )
  {
    EdgeTelemetry::EdgeUiAutoHideImmuneWorkAreaUnavailable<>();
    ppvOut = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
    v2 = (void *)IUnknown_QueryService(
                   *((IUnknown **)this - 15),
                   &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                   &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                   &ppvOut);
    if ( (int)v2 < 0 )
    {
      v3 = 1499;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        v3,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
        v2,
        v5,
        v6,
        v7);
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
      return v2;
    }
    v2 = (void *)(*(int (__thiscall **)(_DWORD, void *, struct tagRECT *))(*(_DWORD *)ppvOut + 44))(
                   *(_DWORD *)(*(_DWORD *)ppvOut + 44),
                   ppvOut,
                   a2);
    if ( (int)v2 < 0 )
    {
      v3 = 1500;
      goto LABEL_6;
    }
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
  }
  return 0;
}
