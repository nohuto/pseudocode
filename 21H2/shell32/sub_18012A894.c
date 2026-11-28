/*
 * XREFs of sub_18012A894 @ 0x18012A894
 * Callers:
 *     sub_1801295B8 @ 0x1801295B8 (sub_1801295B8.c)
 * Callees:
 *     sub_18005102C @ 0x18005102C (sub_18005102C.c)
 *     sub_180051094 @ 0x180051094 (sub_180051094.c)
 *     sub_180089370 @ 0x180089370 (sub_180089370.c)
 *     sub_18012174C @ 0x18012174C (sub_18012174C.c)
 *     sub_1802AF320 @ 0x1802AF320 (sub_1802AF320.c)
 */

void __fastcall sub_18012A894(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  __int64 v8; // rcx
  _DWORD *v9; // rdi
  int v10; // eax
  __int64 v11; // [rsp+50h] [rbp-20h] BYREF
  __int64 v12; // [rsp+58h] [rbp-18h] BYREF
  __int64 v13; // [rsp+60h] [rbp-10h] BYREF
  __int64 v14; // [rsp+68h] [rbp-8h] BYREF
  __int64 v15; // [rsp+90h] [rbp+20h] BYREF
  __int64 v16; // [rsp+98h] [rbp+28h] BYREF

  v16 = a2;
  sub_18005102C(a1);
  v9 = (_DWORD *)sub_180051094(v8, sub_18006BBA0)[1];
  if ( *v9 > 5u )
  {
    v13 = 0LL;
    LODWORD(v16) = a5;
    LODWORD(v15) = a4;
    v12 = a3;
    v14 = 0LL;
    LODWORD(v11) = GetCurrentThreadId();
    v10 = sub_18012174C(a1);
    sub_1802AF320(
      (int)v9,
      (int)&dword_18063F2C4,
      *(_QWORD *)(a1 + 48) + 8,
      v10,
      (__int64)&v14,
      (__int64)&v11,
      (__int64)&v13,
      (__int64)&v12,
      (__int64)&v15,
      (__int64)&v16);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    sub_180089370(a1 + 8);
}
