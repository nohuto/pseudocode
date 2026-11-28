/*
 * XREFs of ?_UpdateMonitorState@CEdgeInvoker@@IAEJXZ @ 0x103D3C4E
 * Callers:
 *     ?HitCornerOrEdge@CEdgeInvoker@@UAGJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@PAW4EDGEUI_INPUTNOTIFICATION@@H@Z @ 0x103D38C0 (-HitCornerOrEdge@CEdgeInvoker@@UAGJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@PAW4EDGEUI_INPUTNOTIFICATIO.c)
 *     ?StartSwipe@CEdgeInvoker@@UAGJIUtagPOINT@@@Z @ 0x103D3B90 (-StartSwipe@CEdgeInvoker@@UAGJIUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall CEdgeInvoker::_UpdateMonitorState(IUnknown **this)
{
  void *v2; // esi
  int v3; // edx
  void *v4; // eax
  bool v5; // al
  unsigned int v7; // [esp+0h] [ebp-14h]
  const char *v8; // [esp+4h] [ebp-10h]
  int v9; // [esp+8h] [ebp-Ch] BYREF
  void *v10; // [esp+Ch] [ebp-8h] BYREF
  void *ppvOut; // [esp+10h] [ebp-4h] BYREF
  int retaddr; // [esp+18h] [ebp+4h]

  ppvOut = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
  v2 = (void *)IUnknown_QueryService(
                 this[2],
                 &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                 &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                 &ppvOut);
  if ( (int)v2 < 0 )
  {
    v3 = 195;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      v3,
      retaddr,
      (wil::details::in1diag3 *)"shell\\lib\\edgeinvoker\\edgeinvoker.cpp",
      v2,
      v7,
      v8,
      v9);
    goto LABEL_16;
  }
  v2 = (void *)(*(int (__thiscall **)(_DWORD, void *, char *))(*(_DWORD *)ppvOut + 36))(
                 *(_DWORD *)(*(_DWORD *)ppvOut + 36),
                 ppvOut,
                 (char *)this + 48);
  if ( (int)v2 < 0 )
  {
    v3 = 196;
    goto LABEL_7;
  }
  v2 = (void *)(*(int (__thiscall **)(_DWORD, void *, char *))(*(_DWORD *)ppvOut + 44))(
                 *(_DWORD *)(*(_DWORD *)ppvOut + 44),
                 ppvOut,
                 (char *)this + 64);
  if ( (int)v2 < 0 )
  {
    v3 = 197;
    goto LABEL_7;
  }
  v10 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
  v4 = (void *)IUnknown_QueryService(
                 this[2],
                 (const GUID *const)&SID_FullScreenManager,
                 &_GUID_5f7c3ff2_e06b_42a9_b4de_c87109b32dd0,
                 &v10);
  v2 = v4;
  if ( (int)v4 >= 0 )
  {
    v5 = (*(int (__thiscall **)(_DWORD, void *, void *, int *))(*(_DWORD *)v10 + 12))(
           *(_DWORD *)(*(_DWORD *)v10 + 12),
           v10,
           ppvOut,
           &v9) >= 0
      && v9;
    *((_BYTE *)this + 80) = v5;
    v2 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      200,
      retaddr,
      (wil::details::in1diag3 *)"shell\\lib\\edgeinvoker\\edgeinvoker.cpp",
      v4,
      v7,
      v8,
      v9);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
LABEL_16:
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
  return v2;
}
