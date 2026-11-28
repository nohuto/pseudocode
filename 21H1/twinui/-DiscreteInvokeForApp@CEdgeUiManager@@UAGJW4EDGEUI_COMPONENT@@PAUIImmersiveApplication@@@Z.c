/*
 * XREFs of ?DiscreteInvokeForApp@CEdgeUiManager@@UAGJW4EDGEUI_COMPONENT@@PAUIImmersiveApplication@@@Z @ 0x10232D70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 *     ?_AcquireInvokerForComponent@CEdgeUiManager@@AAEJW4EDGEUI_COMPONENT@@ABU_GUID@@PAPAX@Z @ 0x10234459 (-_AcquireInvokerForComponent@CEdgeUiManager@@AAEJW4EDGEUI_COMPONENT@@ABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CEdgeUiManager::DiscreteInvokeForApp(int a1, int a2, int a3)
{
  int v3; // esi
  int v4; // ecx
  int v5; // ecx
  int v6; // edx
  unsigned int v8; // [esp+0h] [ebp-8h]
  const char *v9; // [esp+4h] [ebp-4h] BYREF
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  if ( a2 == 2 )
  {
    v4 = *(_DWORD *)(a1 + 212);
    if ( v4 )
      (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v4 + 28))(
        *(_DWORD *)(*(_DWORD *)v4 + 28),
        *(_DWORD *)(a1 + 212));
    v5 = *(_DWORD *)(a1 + 216);
    if ( v5 )
      (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v5 + 32))(
        *(_DWORD *)(*(_DWORD *)v5 + 32),
        *(_DWORD *)(a1 + 216));
    v9 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
    v9 = 0;
    v3 = CEdgeUiManager::_AcquireInvokerForComponent(a1 - 68, 2, &_GUID_dbe2131e_3ade_4b92_93aa_b54f672ab7a3, &v9);
    if ( v3 >= 0 )
    {
      v3 = (*(int (__thiscall **)(_DWORD, const char *, int))(*(_DWORD *)v9 + 12))(
             *(_DWORD *)(*(_DWORD *)v9 + 12),
             v9,
             a3);
      if ( v3 >= 0 )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          McTemplateU0q_EventWriteTransfer(
            (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
            (const EVENT_DESCRIPTOR *)EdgeUi_Invoke_Discrete,
            2);
        v3 = 0;
        goto LABEL_15;
      }
      v6 = 1311;
    }
    else
    {
      v6 = 1310;
    }
    wil::details::in1diag3::Return_Hr(
      v6,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
      (void *)v3,
      v8,
      v9,
      savedregs);
LABEL_15:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
    return v3;
  }
  v3 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    1296,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
    (void *)0x80070057,
    v8,
    v9,
    savedregs);
  return v3;
}
