/*
 * XREFs of sub_18043EA7C @ 0x18043EA7C
 * Callers:
 *     sub_18043E170 @ 0x18043E170 (sub_18043E170.c)
 * Callees:
 *     sub_18003CD74 @ 0x18003CD74 (sub_18003CD74.c)
 *     sub_180089268 @ 0x180089268 (sub_180089268.c)
 *     sub_180089370 @ 0x180089370 (sub_180089370.c)
 *     sub_18012174C @ 0x18012174C (sub_18012174C.c)
 *     sub_180224AC4 @ 0x180224AC4 (sub_180224AC4.c)
 */

void __fastcall sub_18043EA7C(__int64 a1)
{
  __int64 v2; // rcx
  _DWORD *v3; // rdi
  DWORD CurrentThreadId; // eax
  const GUID *v5; // rax
  DWORD v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  sub_180224AC4(a1);
  v3 = (_DWORD *)sub_180089268(v2, sub_18006A9A0)[1];
  if ( *v3 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v7 = 0LL;
    v6 = CurrentThreadId;
    v5 = (const GUID *)sub_18012174C(a1);
    sub_18003CD74(
      (__int64)v3,
      byte_1806425A0,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v5,
      (__int64)&v7,
      (__int64)&v6);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    sub_180089370(a1 + 8);
}
