/*
 * XREFs of sub_180585AD0 @ 0x180585AD0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180585AD0(__int64 a1, __int64 a2)
{
  HANDLE *v4; // rdx
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF

  if ( IUnknown_QueryService(*(IUnknown **)(a1 + 16), &stru_18061B668, &stru_18061B678, &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  v4 = *(HANDLE **)(a1 + 32);
  if ( !v4 )
    return 0LL;
  if ( *v4 )
  {
    CloseHandle(*v4);
    **(_QWORD **)(a1 + 32) = 0LL;
    v4 = *(HANDLE **)(a1 + 32);
  }
  return (*(__int64 (__fastcall **)(__int64, HANDLE *))(*(_QWORD *)a2 + 24LL))(a2, v4);
}
