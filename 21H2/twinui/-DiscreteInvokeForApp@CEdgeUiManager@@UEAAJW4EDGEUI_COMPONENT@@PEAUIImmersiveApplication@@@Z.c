/*
 * XREFs of ?DiscreteInvokeForApp@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@PEAUIImmersiveApplication@@@Z @ 0x1801F36C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x180008144 (-_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x1801339D4 (McTemplateU0q_EventWriteTransfer.c)
 */

__int64 __fastcall CEdgeUiManager::DiscreteInvokeForApp(__int64 a1, int a2, __int64 a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rcx
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v12; // [rsp+48h] [rbp+20h] BYREF

  if ( a2 == 2 )
  {
    v6 = *(_QWORD *)(a1 + 328);
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 56LL))(v6);
    v7 = *(_QWORD *)(a1 + 336);
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 64LL))(v7);
    v12 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    v12 = 0LL;
    v8 = CEdgeUiManager::_AcquireInvokerForComponent(a1 - 136, 2, &GUID_dbe2131e_3ade_4b92_93aa_b54f672ab7a3, &v12);
    v5 = v8;
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 24LL))(v12, a3);
      v5 = v8;
      if ( v8 >= 0 )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          McTemplateU0q_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, &EdgeUi_Invoke_Discrete, 2LL);
        v5 = 0;
        goto LABEL_15;
      }
      v9 = 1311LL;
    }
    else
    {
      v9 = 1310LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
      (const char *)(unsigned int)v8);
LABEL_15:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    return v5;
  }
  v5 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x510,
    (__int64)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
    (const char *)0x80070057LL);
  return v5;
}
