/*
 * XREFs of sub_1802A7F78 @ 0x1802A7F78
 * Callers:
 *     sub_1800A0204 @ 0x1800A0204 (sub_1800A0204.c)
 * Callees:
 *     sub_18008599C @ 0x18008599C (sub_18008599C.c)
 *     sub_180085A34 @ 0x180085A34 (sub_180085A34.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180089370 @ 0x180089370 (sub_180089370.c)
 *     sub_18012174C @ 0x18012174C (sub_18012174C.c)
 *     sub_1802A629C @ 0x1802A629C (sub_1802A629C.c)
 */

void __fastcall sub_1802A7F78(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v9; // rcx
  __int64 *v10; // rax
  _DWORD *v11; // rdi
  const GUID *v12; // rax
  __int64 v13; // [rsp+50h] [rbp-30h] BYREF
  __int64 v14; // [rsp+58h] [rbp-28h] BYREF
  __int64 v15; // [rsp+60h] [rbp-20h] BYREF
  __int64 v16; // [rsp+68h] [rbp-18h] BYREF
  __int64 v17; // [rsp+70h] [rbp-10h] BYREF
  __int64 v18; // [rsp+A0h] [rbp+20h] BYREF

  sub_18008599C(a1);
  v10 = sub_180085A34(v9, (void (*)(void))sub_18006BDE0);
  v11 = (_DWORD *)v10[1];
  if ( *v11 > 5u && sub_180088F14(v10[1], 0x400000000000LL) )
  {
    v13 = a5;
    v14 = a4;
    v15 = a3;
    v16 = a2;
    v17 = 0LL;
    LODWORD(v18) = GetCurrentThreadId();
    v12 = (const GUID *)sub_18012174C(a1);
    sub_1802A629C(
      (__int64)v11,
      (unsigned __int8 *)dword_18063E6DF,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v12,
      (__int64)&v17,
      (__int64)&v18,
      (const WCHAR **)&v16,
      (const WCHAR **)&v15,
      (const WCHAR **)&v14,
      (const WCHAR **)&v13);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    sub_180089370(a1 + 8);
}
