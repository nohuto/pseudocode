/*
 * XREFs of sub_1800B7480 @ 0x1800B7480
 * Callers:
 *     sub_1800B5724 @ 0x1800B5724 (sub_1800B5724.c)
 *     sub_1800B63C0 @ 0x1800B63C0 (sub_1800B63C0.c)
 *     sub_180510FD8 @ 0x180510FD8 (sub_180510FD8.c)
 *     sub_1805112AC @ 0x1805112AC (sub_1805112AC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800B7480(__int64 a1, __int64 a2)
{
  int v2; // eax
  int v4; // ecx

  v2 = *(_DWORD *)(a1 + 80);
  *(_QWORD *)(a1 + 72) = a2;
  if ( (v2 & 1) != 0 )
  {
    v4 = *(_DWORD *)a1;
    if ( v4 != -1 )
      goto LABEL_3;
  }
  else
  {
    *(_DWORD *)a1 = -1;
    *(_QWORD *)(a1 + 4) = 0LL;
    *(_DWORD *)(a1 + 12) = 0;
    *(_DWORD *)(a1 + 68) = 0;
    v4 = -1;
    v2 |= 1u;
  }
  *(_DWORD *)(a1 + 80) = v2 | 2;
LABEL_3:
  if ( v4 < 0 )
    v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  *(_DWORD *)a1 = v4;
  return 0LL;
}
