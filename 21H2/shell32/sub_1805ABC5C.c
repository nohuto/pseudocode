/*
 * XREFs of sub_1805ABC5C @ 0x1805ABC5C
 * Callers:
 *     sub_1805AB8CC @ 0x1805AB8CC (sub_1805AB8CC.c)
 * Callees:
 *     sub_18003CE4C @ 0x18003CE4C (sub_18003CE4C.c)
 *     sub_180089268 @ 0x180089268 (sub_180089268.c)
 *     sub_180089370 @ 0x180089370 (sub_180089370.c)
 *     sub_18012174C @ 0x18012174C (sub_18012174C.c)
 *     sub_180224AC4 @ 0x180224AC4 (sub_180224AC4.c)
 */

void __fastcall sub_1805ABC5C(__int64 a1, unsigned __int8 a2)
{
  int v2; // esi
  __int64 v4; // rcx
  _DWORD *v5; // rdi
  DWORD CurrentThreadId; // eax
  const GUID *v7; // rax
  int v8; // [rsp+60h] [rbp+8h] BYREF
  DWORD v9; // [rsp+70h] [rbp+18h] BYREF
  __int64 v10; // [rsp+78h] [rbp+20h] BYREF

  v2 = a2;
  sub_180224AC4(a1);
  v5 = (_DWORD *)sub_180089268(v4, sub_18006A9A0)[1];
  if ( *v5 > 5u )
  {
    v8 = v2;
    CurrentThreadId = GetCurrentThreadId();
    v10 = 0LL;
    v9 = CurrentThreadId;
    v7 = (const GUID *)sub_18012174C(a1);
    sub_18003CE4C(
      (__int64)v5,
      byte_180648E39,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v7,
      (__int64)&v10,
      (__int64)&v9,
      (__int64)&v8);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    sub_180089370(a1 + 8);
}
