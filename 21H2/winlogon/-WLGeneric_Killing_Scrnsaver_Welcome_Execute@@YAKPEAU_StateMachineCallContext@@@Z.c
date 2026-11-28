/*
 * XREFs of ?WLGeneric_Killing_Scrnsaver_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140082820
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x14006BE5C (WPP_SF_.c)
 *     WPP_SF_D @ 0x14006BE88 (WPP_SF_D.c)
 */

__int64 __fastcall WLGeneric_Killing_Scrnsaver_Welcome_Execute(struct _StateMachineCallContext *a1)
{
  _RPC_ASYNC_STATE *v1; // rbx
  CMachine *v2; // rcx
  RPC_STATUS v3; // eax

  v1 = (_RPC_ASYNC_STATE *)*((_QWORD *)a1 + 5);
  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x19u, (__int64)&WPP_0f3ffcfa4a643f9e14561636d842447f_Traceguids);
    v2 = WPP_GLOBAL_Control;
  }
  if ( v1 )
  {
    if ( v2 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v2 + 7) & 0x20000) != 0 && *((_BYTE *)v2 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v2 + 2), 0x1Au, (__int64)&WPP_0f3ffcfa4a643f9e14561636d842447f_Traceguids);
    v3 = RpcAsyncCompleteCall(v1, 0LL);
    if ( v3
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Bu,
        (__int64)&WPP_0f3ffcfa4a643f9e14561636d842447f_Traceguids,
        v3);
    }
  }
  return WlStateMachineSetSignal(0LL, 0LL);
}
