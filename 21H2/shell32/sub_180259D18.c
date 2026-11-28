/*
 * XREFs of sub_180259D18 @ 0x180259D18
 * Callers:
 *     sub_180258BB0 @ 0x180258BB0 (sub_180258BB0.c)
 * Callees:
 *     sub_180082B8C @ 0x180082B8C (sub_180082B8C.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180089370 @ 0x180089370 (sub_180089370.c)
 *     sub_18012174C @ 0x18012174C (sub_18012174C.c)
 *     sub_180246B0C @ 0x180246B0C (sub_180246B0C.c)
 *     sub_1802477E4 @ 0x1802477E4 (sub_1802477E4.c)
 */

void __fastcall sub_180259D18(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 *v5; // rax
  _DWORD *v6; // rdi
  DWORD CurrentThreadId; // eax
  const GUID *v8; // rax
  __int64 v9; // [rsp+60h] [rbp+8h] BYREF
  __int64 v10; // [rsp+70h] [rbp+18h] BYREF
  __int64 v11; // [rsp+78h] [rbp+20h] BYREF

  sub_180246B0C(a1);
  v5 = sub_180082B8C(v4, (void (*)(void))sub_180110FD0);
  v6 = (_DWORD *)v5[1];
  if ( *v6 > 5u && sub_180088F14(v5[1], 0x200000000000LL) )
  {
    v10 = a2;
    CurrentThreadId = GetCurrentThreadId();
    v11 = 0LL;
    LODWORD(v9) = CurrentThreadId;
    v8 = (const GUID *)sub_18012174C(a1);
    sub_1802477E4(
      (__int64)v6,
      (unsigned __int8 *)dword_18063C77D,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v8,
      (__int64)&v11,
      (__int64)&v9,
      (const WCHAR **)&v10);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    sub_180089370(a1 + 8);
}
