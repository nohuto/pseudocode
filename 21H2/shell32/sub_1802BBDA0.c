/*
 * XREFs of sub_1802BBDA0 @ 0x1802BBDA0
 * Callers:
 *     sub_18030FE4C @ 0x18030FE4C (sub_18030FE4C.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802BBDA0(__int64 a1, int a2, _DWORD *a3)
{
  unsigned int v6; // edi
  __int64 v7; // rax
  int v8; // eax

  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 24LL))(*(_QWORD *)(a1 + 72));
  *a3 = -1;
  v6 = -2147024809;
  v7 = sub_180040E20(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL), a2);
  if ( v7 )
  {
    if ( (*(_BYTE *)(v7 + 4) & 9) != 0 )
    {
      v8 = *(_DWORD *)(v7 + 8);
      if ( v8 != -1 )
      {
        *a3 = v8;
        v6 = 0;
      }
    }
  }
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 32LL))(*(_QWORD *)(a1 + 72));
  return v6;
}
