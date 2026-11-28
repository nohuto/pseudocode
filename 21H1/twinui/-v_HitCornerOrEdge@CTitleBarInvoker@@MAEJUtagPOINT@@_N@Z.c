/*
 * XREFs of ?v_HitCornerOrEdge@CTitleBarInvoker@@MAEJUtagPOINT@@_N@Z @ 0x10237F00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?IUnknown_GetScaleFactor@@YGJPAUIUnknown@@PAW4DEVICE_SCALE_FACTOR@@@Z @ 0x1019F74C (-IUnknown_GetScaleFactor@@YGJPAUIUnknown@@PAW4DEVICE_SCALE_FACTOR@@@Z.c)
 *     ?OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YG_NXZ @ 0x10237BB7 (-OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YG_NXZ.c)
 */

int __thiscall CTitleBarInvoker::v_HitCornerOrEdge(IUnknown **this, struct tagPOINT a2, bool a3)
{
  int v4; // esi
  void *v5; // eax
  void *v6; // edi
  void *v7; // eax
  unsigned int v9; // [esp+0h] [ebp-10h]
  const char *v10; // [esp+4h] [ebp-Ch]
  int v11; // [esp+8h] [ebp-8h] BYREF
  void *ppvOut; // [esp+Ch] [ebp-4h] BYREF
  int retaddr; // [esp+14h] [ebp+4h]

  if ( *((_BYTE *)this + 80) || TitlebarOverlayHelpers::OverlayTitlebarsInTabletMode() )
  {
    ppvOut = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
    v5 = (void *)IUnknown_QueryService(
                   this[2],
                   (const GUID *const)&SID_EdgeUi,
                   &_GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
                   &ppvOut);
    v4 = (int)v5;
    if ( (int)v5 >= 0 )
    {
      IUnknown_GetScaleFactor(this[2], this + 23);
      v11 = 0;
      v6 = ppvOut;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
      v7 = (void *)(*(int (__thiscall **)(_DWORD, void *, LONG, LONG, int, int *))(*(_DWORD *)v6 + 12))(
                     *(_DWORD *)(*(_DWORD *)v6 + 12),
                     v6,
                     a2.x,
                     a2.y,
                     1,
                     &v11);
      v4 = (int)v7;
      if ( (int)v7 < 0 )
        wil::details::in1diag3::Return_Hr(
          331,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp",
          v7,
          v9,
          v10,
          v11);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        326,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp",
        v5,
        v9,
        v10,
        v11);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  }
  else
  {
    v4 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      322,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp",
      (void *)0x80004005,
      v9,
      v10,
      v11);
  }
  return v4;
}
