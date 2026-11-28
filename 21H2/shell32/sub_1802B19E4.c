/*
 * XREFs of sub_1802B19E4 @ 0x1802B19E4
 * Callers:
 *     sub_1802AFC90 @ 0x1802AFC90 (sub_1802AFC90.c)
 * Callees:
 *     sub_180051094 @ 0x180051094 (sub_180051094.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180089370 @ 0x180089370 (sub_180089370.c)
 *     sub_18012174C @ 0x18012174C (sub_18012174C.c)
 *     sub_1801EAD48 @ 0x1801EAD48 (sub_1801EAD48.c)
 *     sub_1802477E4 @ 0x1802477E4 (sub_1802477E4.c)
 */

void __fastcall sub_1802B19E4(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 *v5; // rax
  _DWORD *v6; // rdi
  DWORD CurrentThreadId; // eax
  const GUID *v8; // rax
  __int64 v9; // [rsp+60h] [rbp+8h] BYREF
  __int64 v10; // [rsp+70h] [rbp+18h] BYREF
  __int64 v11; // [rsp+78h] [rbp+20h] BYREF

  sub_1801EAD48(a1);
  v5 = sub_180051094(v4, sub_18006BBA0);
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
      (unsigned __int8 *)dword_18063F204,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v8,
      (__int64)&v11,
      (__int64)&v9,
      (const WCHAR **)&v10);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    sub_180089370(a1 + 8);
}
