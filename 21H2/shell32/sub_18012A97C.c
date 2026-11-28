/*
 * XREFs of sub_18012A97C @ 0x18012A97C
 * Callers:
 *     sub_180129550 @ 0x180129550 (sub_180129550.c)
 * Callees:
 *     sub_18000152C @ 0x18000152C (sub_18000152C.c)
 *     sub_180085A14 @ 0x180085A14 (sub_180085A14.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180089370 @ 0x180089370 (sub_180089370.c)
 *     sub_1801EAC04 @ 0x1801EAC04 (sub_1801EAC04.c)
 *     sub_1802890EC @ 0x1802890EC (sub_1802890EC.c)
 */

void __fastcall sub_18012A97C(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v8; // rcx
  _DWORD *v9; // rax
  int v10; // edi
  DWORD CurrentThreadId; // eax
  __int64 v12; // r8
  int v13; // ecx
  __int64 v14; // [rsp+50h] [rbp-38h] BYREF
  __int64 v15; // [rsp+58h] [rbp-30h] BYREF
  __int64 v16; // [rsp+60h] [rbp-28h] BYREF
  __int64 v17; // [rsp+68h] [rbp-20h] BYREF
  __int64 v18; // [rsp+90h] [rbp+8h] BYREF

  sub_1802890EC();
  v9 = (_DWORD *)sub_180085A14(v8);
  v10 = (int)v9;
  if ( *v9 > 5u && sub_180088F14((__int64)v9, 0x400000000000LL) )
  {
    LOBYTE(v18) = a4;
    v15 = a3;
    v16 = a2;
    CurrentThreadId = GetCurrentThreadId();
    v12 = *(_QWORD *)(a1 + 48);
    LODWORD(v14) = CurrentThreadId;
    v17 = 0x1000000LL;
    if ( !*(_BYTE *)(v12 + 4) || (unsigned __int8)sub_1801EAC04(v12 + 24) )
      v13 = 0;
    sub_18000152C(
      v10,
      (int)&dword_18063ECC8,
      v12 + 8,
      v13,
      (__int64)&v17,
      (__int64)&v14,
      (const WCHAR **)&v16,
      (const WCHAR **)&v15,
      (__int64)&v18);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    sub_180089370(a1 + 8);
}
