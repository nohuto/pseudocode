/*
 * XREFs of sub_180283AEC @ 0x180283AEC
 * Callers:
 *     sub_1802817F0 @ 0x1802817F0 (sub_1802817F0.c)
 * Callees:
 *     sub_18003CD74 @ 0x18003CD74 (sub_18003CD74.c)
 *     sub_180085A34 @ 0x180085A34 (sub_180085A34.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180089370 @ 0x180089370 (sub_180089370.c)
 *     sub_18012174C @ 0x18012174C (sub_18012174C.c)
 *     sub_1802890EC @ 0x1802890EC (sub_1802890EC.c)
 */

void __fastcall sub_180283AEC(__int64 a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rax
  _DWORD *v4; // rdi
  DWORD CurrentThreadId; // eax
  const GUID *v6; // rax
  DWORD v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  sub_1802890EC();
  v3 = sub_180085A34(v2, (void (*)(void))sub_18006BDE0);
  v4 = (_DWORD *)v3[1];
  if ( *v4 > 5u && sub_180088F14(v3[1], 0x400000000000LL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v8 = 0x1000000LL;
    v7 = CurrentThreadId;
    v6 = (const GUID *)sub_18012174C(a1);
    sub_18003CD74(
      (__int64)v4,
      byte_18063D4C8,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v6,
      (__int64)&v8,
      (__int64)&v7);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    sub_180089370(a1 + 8);
}
