/*
 * XREFs of sub_18047FB80 @ 0x18047FB80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     sub_1800D8BF8 @ 0x1800D8BF8 (sub_1800D8BF8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180481D90 @ 0x180481D90 (sub_180481D90.c)
 *     sub_1804832F0 @ 0x1804832F0 (sub_1804832F0.c)
 */

__int64 __fastcall sub_18047FB80(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  DWORD TickCount; // eax
  IUnknown *v5; // rcx
  int *v6; // rax
  int v7; // ecx
  __int64 v8; // rcx
  __int64 v9; // r8
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v12[2]; // [rsp+38h] [rbp-20h] BYREF

  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 72) + 24LL))(*(_QWORD *)(a1 + 72), 0LL);
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v2, &stru_18064BD60, v3, 1u, (PEVENT_DATA_DESCRIPTOR)v12);
  TickCount = GetTickCount();
  v5 = *(IUnknown **)(a1 + 96);
  *(_DWORD *)(a1 + 124) = TickCount;
  if ( SHGetIDListFromObject(v5, &ppidl) >= 0 )
  {
    if ( (int)sub_1800D8BF8(0LL, ppidl, 0LL, v12) >= 0 )
    {
      sub_180481D90(a1, v12[0]);
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v12[0] + 16LL))(v12[0]);
    }
    CoTaskMemFree(ppidl);
  }
  v6 = *(int **)(a1 + 136);
  if ( v6 )
    v7 = *v6;
  else
    v7 = 0;
  if ( v7 )
    sub_1804832F0(a1, 0LL, a1 + 80, a1 + 88);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 72) + 40LL))(*(_QWORD *)(a1 + 72), 0LL);
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v8, &stru_18064AE80, v9, 1u, (PEVENT_DATA_DESCRIPTOR)v12);
  return 0LL;
}
