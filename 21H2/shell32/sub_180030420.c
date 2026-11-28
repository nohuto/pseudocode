/*
 * XREFs of sub_180030420 @ 0x180030420
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800304C8 @ 0x1800304C8 (sub_1800304C8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180030420(__int64 a1, IUnknown *a2)
{
  unsigned int v2; // edi
  int v6; // eax
  void *v7; // rcx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  if ( *(int *)(a1 + 100) >= 0
    && IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_180622420, &stru_1806230A8, &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 64LL))(ppvOut, *(unsigned int *)(a1 + 104));
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  *(_DWORD *)(a1 + 100) = -2147467259;
  IUnknown_Set((IUnknown **)(a1 + 8), a2);
  if ( IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_180622420, &stru_1806230A8, &ppvOut) >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvOut + 56LL))(
           ppvOut,
           (a1 + 40) & -(__int64)(a1 != 208),
           a1 + 104);
    v7 = ppvOut;
    *(_DWORD *)(a1 + 100) = v6;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  LOBYTE(v2) = a2 != 0LL;
  return sub_1800304C8(a1 - 208, v2);
}
