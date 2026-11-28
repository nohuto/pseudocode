/*
 * XREFs of sub_180413CD8 @ 0x180413CD8
 * Callers:
 *     sub_180413B30 @ 0x180413B30 (sub_180413B30.c)
 * Callees:
 *     sub_18003CD74 @ 0x18003CD74 (sub_18003CD74.c)
 *     sub_18005102C @ 0x18005102C (sub_18005102C.c)
 *     sub_180051094 @ 0x180051094 (sub_180051094.c)
 *     sub_180089370 @ 0x180089370 (sub_180089370.c)
 *     sub_18012174C @ 0x18012174C (sub_18012174C.c)
 */

void __fastcall sub_180413CD8(__int64 a1)
{
  __int64 v2; // rcx
  _DWORD *v3; // rdi
  DWORD CurrentThreadId; // eax
  const GUID *v5; // rax
  DWORD v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  sub_18005102C(a1);
  v3 = (_DWORD *)sub_180051094(v2, sub_18006BBA0)[1];
  if ( *v3 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v7 = 0LL;
    v6 = CurrentThreadId;
    v5 = (const GUID *)sub_18012174C(a1);
    sub_18003CD74(
      (__int64)v3,
      byte_18064147A,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v5,
      (__int64)&v7,
      (__int64)&v6);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    sub_180089370(a1 + 8);
}
