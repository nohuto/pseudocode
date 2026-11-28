/*
 * XREFs of sub_180561AD0 @ 0x180561AD0
 * Callers:
 *     sub_180570320 @ 0x180570320 (sub_180570320.c)
 * Callees:
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     sub_180047A80 @ 0x180047A80 (sub_180047A80.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804AD228 @ 0x1804AD228 (sub_1804AD228.c)
 *     sub_1804AD268 @ 0x1804AD268 (sub_1804AD268.c)
 *     sub_180561620 @ 0x180561620 (sub_180561620.c)
 *     sub_180564DE8 @ 0x180564DE8 (sub_180564DE8.c)
 *     sub_18057CBF0 @ 0x18057CBF0 (sub_18057CBF0.c)
 */

__int64 __fastcall sub_180561AD0(__int64 a1, void *a2, char a3, int a4)
{
  unsigned int v4; // esi
  LPVOID *v8; // rax
  LPVOID *v9; // rdi
  int v10; // ebp
  __int64 v11; // rax

  v4 = a4;
  if ( *(_QWORD *)(a1 + 280) && (v8 = (LPVOID *)sub_1804AD228((__int64)a2, a4), (v9 = v8) != 0LL) )
  {
    v10 = sub_18003EE20(*(_QWORD *)(a1 + 280), v4, (__int64)v8);
    if ( v10 != -1 )
    {
      ++*(_DWORD *)(a1 + 372);
      if ( (*(_DWORD *)(a1 + 368) & 0x10000) == 0 && (a3 & 1) == 0 )
      {
        sub_180564DE8(a1, *(_QWORD *)(a1 + 280));
        v4 = sub_18057CBF0(*(_QWORD *)(a1 + 280), v9);
      }
      v11 = (*(__int64 (__fastcall **)(__int64, LPVOID *, _QWORD, _QWORD))(*(_QWORD *)a1 + 88LL))(a1, v9, v4, 0LL);
      if ( v11 )
      {
        sub_180561620(v11);
        return 1LL;
      }
      sub_180047A80(*(_QWORD *)(a1 + 280), v10);
    }
    sub_1804AD268(v9, 1);
  }
  else
  {
    CoTaskMemFree(a2);
  }
  return 0LL;
}
