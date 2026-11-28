/*
 * XREFs of sub_1801EA420 @ 0x1801EA420
 * Callers:
 *     SHOpenWithDialog @ 0x1801EAE10 (SHOpenWithDialog.c)
 * Callees:
 *     sub_180051094 @ 0x180051094 (sub_180051094.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180089370 @ 0x180089370 (sub_180089370.c)
 *     sub_18012174C @ 0x18012174C (sub_18012174C.c)
 *     sub_1801E8FEC @ 0x1801E8FEC (sub_1801E8FEC.c)
 *     sub_1801EAD48 @ 0x1801EAD48 (sub_1801EAD48.c)
 */

void __fastcall sub_1801EA420(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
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

  sub_1801EAD48();
  v10 = sub_180051094(v9, sub_18006BBA0);
  v11 = (_DWORD *)v10[1];
  if ( *v11 > 5u && sub_180088F14(v10[1], 0x200000000000LL) )
  {
    LODWORD(v18) = a5;
    v14 = a4;
    v15 = a3;
    v16 = a2;
    v17 = 0LL;
    LODWORD(v13) = GetCurrentThreadId();
    v12 = (const GUID *)sub_18012174C(a1);
    sub_1801E8FEC(
      (__int64)v11,
      (unsigned __int8 *)dword_1806398F3,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v12,
      (__int64)&v17,
      (__int64)&v13,
      (const WCHAR **)&v16,
      (const WCHAR **)&v15,
      (const WCHAR **)&v14,
      (__int64)&v18);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    sub_180089370(a1 + 8);
}
