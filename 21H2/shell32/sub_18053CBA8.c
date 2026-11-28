/*
 * XREFs of sub_18053CBA8 @ 0x18053CBA8
 * Callers:
 *     sub_18053D5EC @ 0x18053D5EC (sub_18053D5EC.c)
 * Callees:
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180089268 @ 0x180089268 (sub_180089268.c)
 *     sub_180089370 @ 0x180089370 (sub_180089370.c)
 *     sub_18012174C @ 0x18012174C (sub_18012174C.c)
 *     sub_180224B38 @ 0x180224B38 (sub_180224B38.c)
 *     sub_18053C8F0 @ 0x18053C8F0 (sub_18053C8F0.c)
 */

void __fastcall sub_18053CBA8(__int64 a1, int a2)
{
  __int64 v4; // rcx
  __int64 *v5; // rax
  _DWORD *v6; // rdi
  DWORD CurrentThreadId; // eax
  int v8; // eax
  int v9; // [rsp+60h] [rbp+8h] BYREF
  DWORD v10; // [rsp+70h] [rbp+18h] BYREF
  __int64 v11; // [rsp+78h] [rbp+20h] BYREF

  sub_180224B38(a1);
  v5 = sub_180089268(v4, sub_18006A9A0);
  v6 = (_DWORD *)v5[1];
  if ( *v6 > 5u && sub_180088F14(v5[1], 0x200000000000LL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v11 = 0LL;
    v10 = CurrentThreadId;
    v9 = a2;
    v8 = sub_18012174C(a1);
    sub_18053C8F0(
      (int)v6,
      (int)&unk_180646C3D,
      *(_QWORD *)(a1 + 48) + 8,
      v8,
      (__int64)&v11,
      (__int64)&v10,
      (__int64)&v9);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    sub_180089370(a1 + 8);
}
