/*
 * XREFs of Etw_UcxControllerCreate @ 0x1C002118C
 * Callers:
 *     _UcxControllerCreate @ 0x1C001B470 (_UcxControllerCreate.c)
 * Callees:
 *     McTemplateK0pqqqqqqqsssz_EtwWriteTransfer @ 0x1C000C9C4 (McTemplateK0pqqqqqqqsssz_EtwWriteTransfer.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00221C0 (memmove.c)
 */

void __fastcall Etw_UcxControllerCreate(__int64 a1, __int64 a2)
{
  _WORD *PoolWithTag; // rax
  _WORD *v4; // rdi
  int v5; // [rsp+20h] [rbp-78h]
  int v6; // [rsp+28h] [rbp-70h]
  int v7; // [rsp+30h] [rbp-68h]
  int v8; // [rsp+38h] [rbp-60h]
  int v9; // [rsp+40h] [rbp-58h]
  int v10; // [rsp+48h] [rbp-50h]
  int v11; // [rsp+50h] [rbp-48h]
  _UNICODE_STRING v12; // [rsp+80h] [rbp-18h] BYREF

  v12 = 0LL;
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 2) != 0 )
  {
    RtlInitUnicodeString(&v12, 0LL);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _UNICODE_STRING *))(WdfFunctions_01015 + 2472))(
      WdfDriverGlobals,
      *(_QWORD *)(a2 + 336),
      &v12);
    PoolWithTag = ExAllocatePoolWithTag(ExDefaultNonPagedPoolType, v12.Length + 2LL, 0x44434855u);
    v4 = PoolWithTag;
    if ( PoolWithTag )
    {
      memmove(PoolWithTag, v12.Buffer, v12.Length);
      v4[(unsigned __int64)v12.Length >> 1] = 0;
    }
    if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 2) != 0 )
    {
      v11 = *(unsigned __int16 *)(a2 + 132);
      v10 = *(_DWORD *)(a2 + 128);
      v9 = *(_DWORD *)(a2 + 124);
      v8 = *(_DWORD *)(a2 + 144);
      v7 = *(_DWORD *)(a2 + 140);
      v6 = *(_DWORD *)(a2 + 136);
      v5 = *(_DWORD *)(a2 + 120);
      McTemplateK0pqqqqqqqsssz_EtwWriteTransfer(
        a2 + 153,
        &UCX_ETW_EVENT_UCX_CONTROLLER_CREATE,
        0LL,
        *(_QWORD *)(a2 + 40),
        v5,
        v6,
        v7,
        v8,
        v9,
        v10,
        v11,
        a2 + 148,
        a2 + 153,
        a2 + 158,
        v4);
    }
    if ( v4 )
      ExFreePoolWithTag(v4, 0x44434855u);
  }
}
