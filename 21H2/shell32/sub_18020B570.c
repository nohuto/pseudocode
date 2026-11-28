/*
 * XREFs of sub_18020B570 @ 0x18020B570
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800768E0 @ 0x1800768E0 (sub_1800768E0.c)
 *     sub_180077624 @ 0x180077624 (sub_180077624.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18020B570(__int64 *a1, _DWORD *a2)
{
  int v4; // eax
  __int64 v5; // rcx
  int v7; // [rsp+30h] [rbp+8h] BYREF

  v4 = sub_1800768E0(a1[162]);
  v5 = a1[151];
  if ( v5 && (unsigned int)(v4 - 5) > 2 )
  {
    (*(void (__fastcall **)(__int64, _DWORD *, _DWORD *))(*(_QWORD *)v5 + 72LL))(v5, a2, a2 + 1);
  }
  else
  {
    sub_180077624(a1[77], 0x26u, &v7);
    *a2 = v7;
    sub_180077624(a1[77], 0x27u, &v7);
    a2[1] = v7;
  }
  return 0LL;
}
