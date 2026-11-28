/*
 * XREFs of sub_180215494 @ 0x180215494
 * Callers:
 *     sub_18021B360 @ 0x18021B360 (sub_18021B360.c)
 * Callees:
 *     sub_18003BE10 @ 0x18003BE10 (sub_18003BE10.c)
 *     sub_18003CF98 @ 0x18003CF98 (sub_18003CF98.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180089268 @ 0x180089268 (sub_180089268.c)
 *     sub_180089370 @ 0x180089370 (sub_180089370.c)
 *     sub_18012174C @ 0x18012174C (sub_18012174C.c)
 */

void __fastcall sub_180215494(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 v4; // rcx
  __int64 *v5; // rax
  _DWORD *v6; // rsi
  int v7; // eax
  __int64 v8[5]; // [rsp+40h] [rbp-28h] BYREF
  int v9; // [rsp+70h] [rbp+8h] BYREF
  __int64 v10; // [rsp+78h] [rbp+10h]
  int v11; // [rsp+80h] [rbp+18h] BYREF
  DWORD CurrentThreadId; // [rsp+88h] [rbp+20h] BYREF

  v10 = a2;
  v2 = a2;
  sub_18003CF98(a1);
  v5 = sub_180089268(v4, sub_18006A9A0);
  v6 = (_DWORD *)v5[1];
  if ( *v6 > 5u && sub_180088F14(v5[1], 0x400000000000LL) )
  {
    v9 = HIDWORD(v10);
    v11 = v2;
    v8[0] = 0x1000000LL;
    CurrentThreadId = GetCurrentThreadId();
    v7 = sub_18012174C(a1);
    sub_18003BE10(
      (int)v6,
      (int)&unk_18063B4C4,
      *(_QWORD *)(a1 + 48) + 8,
      v7,
      (__int64)v8,
      (__int64)&CurrentThreadId,
      (__int64)&v11,
      (__int64)&v9);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    sub_180089370(a1 + 8);
}
