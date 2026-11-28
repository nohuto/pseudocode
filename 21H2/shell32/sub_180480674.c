/*
 * XREFs of sub_180480674 @ 0x180480674
 * Callers:
 *     sub_18047F9C0 @ 0x18047F9C0 (sub_18047F9C0.c)
 * Callees:
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180089268 @ 0x180089268 (sub_180089268.c)
 *     sub_180089370 @ 0x180089370 (sub_180089370.c)
 *     sub_18012174C @ 0x18012174C (sub_18012174C.c)
 *     sub_180224B38 @ 0x180224B38 (sub_180224B38.c)
 *     sub_18047D460 @ 0x18047D460 (sub_18047D460.c)
 */

void __fastcall sub_180480674(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 *v5; // rax
  _DWORD *v6; // rdi
  const GUID *v7; // rax
  __int64 v8; // [rsp+40h] [rbp-28h] BYREF
  __int64 v9; // [rsp+48h] [rbp-20h] BYREF
  __int64 v10; // [rsp+50h] [rbp-18h] BYREF

  sub_180224B38(a1);
  v5 = sub_180089268(v4, sub_18006A9A0);
  v6 = (_DWORD *)v5[1];
  if ( *v6 > 5u && sub_180088F14(v5[1], 0x200000000000LL) )
  {
    v9 = a2;
    v10 = 0LL;
    LODWORD(v8) = GetCurrentThreadId();
    v7 = (const GUID *)sub_18012174C(a1);
    sub_18047D460(
      (__int64)v6,
      byte_180643C48,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v7,
      (__int64)&v10,
      (__int64)&v8,
      &v9);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    sub_180089370(a1 + 8);
}
