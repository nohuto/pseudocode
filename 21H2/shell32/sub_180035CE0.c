/*
 * XREFs of sub_180035CE0 @ 0x180035CE0
 * Callers:
 *     pfnwk @ 0x180035CD0 (pfnwk.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180035CE0(__int64 a1)
{
  LPVOID v2; // rcx
  LPVOID ppv; // [rsp+40h] [rbp+8h] BYREF

  WaitForThreadpoolWaitCallbacks(*(PTP_WAIT *)(a1 + 40), 1);
  CloseThreadpoolWait(*(PTP_WAIT *)(a1 + 40));
  *(_QWORD *)(a1 + 40) = 0LL;
  if ( CoInitializeEx(0LL, 6u) >= 0 )
  {
    if ( CoCreateInstance(&stru_180621C70, 0LL, 1u, &stru_180621C80, &ppv) >= 0 )
    {
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 32LL))(ppv, *(unsigned int *)(a1 + 48));
      v2 = ppv;
      *(_DWORD *)(a1 + 48) = 0;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v2 + 16LL))(v2);
    }
    CoUninitialize();
  }
  return sub_1800363B0(a1);
}
