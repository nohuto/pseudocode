/*
 * XREFs of ?v_Invoke@CTitleBarInvoker@@MAEJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x102381B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$EdgeUiInvokeTitleBar@AAW4RAW_INPUT_TYPE@@@EdgeTelemetry@@SGXAAW4RAW_INPUT_TYPE@@@Z @ 0x10237572 (--$EdgeUiInvokeTitleBar@AAW4RAW_INPUT_TYPE@@@EdgeTelemetry@@SGXAAW4RAW_INPUT_TYPE@@@Z.c)
 *     ?OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YG_NXZ @ 0x10237BB7 (-OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YG_NXZ.c)
 */

int __userpurge CTitleBarInvoker::v_Invoke@<eax>(int a1@<ecx>, int a2@<edi>, char a3, int a4, int a5, unsigned int a6)
{
  int v7; // esi
  void *v8; // eax
  void *v9; // eax
  void *v10; // edi
  int v11; // eax
  _DWORD **v12; // ecx
  int v13; // edx
  void *v14; // eax
  unsigned int v17; // [esp-4h] [ebp-1Ch]
  const char *v18; // [esp+0h] [ebp-18h]
  const char *v19; // [esp+4h] [ebp-14h]
  int v20; // [esp+8h] [ebp-10h]
  int v21; // [esp+8h] [ebp-10h]
  void *v22; // [esp+Ch] [ebp-Ch] BYREF
  void *ppvOut; // [esp+10h] [ebp-8h] BYREF
  _DWORD **v24; // [esp+14h] [ebp-4h] BYREF
  int retaddr; // [esp+1Ch] [ebp+4h]

  if ( !a3 || *(_BYTE *)(a1 + 80) || TitlebarOverlayHelpers::OverlayTitlebarsInTabletMode() )
  {
    ppvOut = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
    v8 = (void *)IUnknown_QueryService(
                   *(IUnknown **)(a1 + 8),
                   (const GUID *const)&SID_EdgeUi,
                   &_GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
                   &ppvOut);
    v7 = (int)v8;
    if ( (int)v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        273,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp",
        v8,
        (unsigned int)v18,
        v19,
        v20);
LABEL_26:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
      return v7;
    }
    v22 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v22);
    v9 = (void *)IUnknown_QueryService(
                   *(IUnknown **)(a1 + 8),
                   &IID_IImmersiveApplicationManager,
                   &_GUID_9886efb0_afb3_4a35_b381_329935b32d5a,
                   &v22);
    v7 = (int)v9;
    if ( (int)v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        276,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp",
        v9,
        (unsigned int)v18,
        v19,
        v20);
LABEL_25:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v22);
      goto LABEL_26;
    }
    v24 = 0;
    v10 = ppvOut;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v24);
    v11 = (*(int (__thiscall **)(_DWORD, void *, int, int, int, _DWORD ***, int))(*(_DWORD *)v10 + 12))(
            *(_DWORD *)(*(_DWORD *)v10 + 12),
            v10,
            a4,
            a5,
            1,
            &v24,
            a2);
    v21 = v11;
    v12 = *(_DWORD ***)(a1 + 88);
    if ( v12 )
    {
      if ( !a3 || (a3 = 1, v12 == v24) )
        a3 = 0;
      (*(void (__thiscall **)(_DWORD, void *, _DWORD **, _DWORD, int))(*(_DWORD *)v22 + 12))(
        *(_DWORD *)(*(_DWORD *)v22 + 12),
        v22,
        v12,
        0,
        256);
      *(_WORD *)(a1 + 44) = 0;
      *(_BYTE *)(a1 + 81) = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)(a1 + 88));
      v11 = v21;
    }
    if ( v11 >= 0 && a3 )
    {
      v17 = 128;
      v7 = (*(int (__thiscall **)(_DWORD, void *, _DWORD **, _DWORD))(*(_DWORD *)v22 + 12))(
             *(_DWORD *)(*(_DWORD *)v22 + 12),
             v22,
             v24,
             0);
      if ( v7 < 0 )
      {
        v13 = 304;
LABEL_30:
        wil::details::in1diag3::Return_Hr(
          v13,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp",
          (void *)v7,
          v17,
          v18,
          (int)v19);
        goto LABEL_24;
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)(a1 + 88));
      v7 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int))**v24)(
             **v24,
             v24,
             &_GUID_8b14e88b_5663_4caf_b196_c31479262831,
             a1 + 88);
      if ( v7 < 0 )
      {
        v13 = 305;
        goto LABEL_30;
      }
      v14 = ppvOut;
      *(_BYTE *)(a1 + 44) = 1;
      v7 = (*(int (__thiscall **)(_DWORD, void *, int, _DWORD))(*(_DWORD *)v14 + 16))(
             *(_DWORD *)(*(_DWORD *)v14 + 16),
             v14,
             4,
             0);
      if ( v7 < 0 )
      {
        v13 = 308;
        goto LABEL_30;
      }
      EdgeTelemetry::EdgeUiInvokeTitleBar<enum RAW_INPUT_TYPE &>(&a6);
    }
    else
    {
      v17 = 1;
      v7 = (*(int (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)ppvOut + 16))(
             *(_DWORD *)(*(_DWORD *)ppvOut + 16),
             ppvOut,
             4);
      if ( v7 < 0 )
      {
        v13 = 314;
        goto LABEL_30;
      }
    }
    v7 = 0;
LABEL_24:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v24);
    goto LABEL_25;
  }
  v7 = -2147467259;
  wil::details::in1diag3::Return_Hr(
    270,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp",
    (void *)0x80004005,
    (unsigned int)v18,
    v19,
    v20);
  return v7;
}
