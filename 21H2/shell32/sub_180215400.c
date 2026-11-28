/*
 * XREFs of sub_180215400 @ 0x180215400
 * Callers:
 *     sub_1802073C0 @ 0x1802073C0 (sub_1802073C0.c)
 * Callees:
 *     sub_18003CD74 @ 0x18003CD74 (sub_18003CD74.c)
 *     sub_180089370 @ 0x180089370 (sub_180089370.c)
 *     sub_180112410 @ 0x180112410 (sub_180112410.c)
 *     sub_180112478 @ 0x180112478 (sub_180112478.c)
 *     sub_18012174C @ 0x18012174C (sub_18012174C.c)
 */

void __fastcall sub_180215400(__int64 a1)
{
  __int64 v2; // rcx
  _DWORD *v3; // rdi
  DWORD CurrentThreadId; // eax
  const GUID *v5; // rax
  DWORD v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  sub_180112410(a1);
  v3 = (_DWORD *)sub_180112478(v2, (void (*)(void))sub_180205410)[1];
  if ( *v3 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v7 = 0LL;
    v6 = CurrentThreadId;
    v5 = (const GUID *)sub_18012174C(a1);
    sub_18003CD74(
      (__int64)v3,
      byte_18063C0AE,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v5,
      (__int64)&v7,
      (__int64)&v6);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    sub_180089370(a1 + 8);
}
