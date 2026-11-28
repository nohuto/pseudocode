/*
 * XREFs of sub_180502BA0 @ 0x180502BA0
 * Callers:
 *     sub_1804F8260 @ 0x1804F8260 (sub_1804F8260.c)
 * Callees:
 *     sub_1800372C4 @ 0x1800372C4 (sub_1800372C4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804E49BC @ 0x1804E49BC (sub_1804E49BC.c)
 *     sub_180500BCC @ 0x180500BCC (sub_180500BCC.c)
 *     sub_180501C00 @ 0x180501C00 (sub_180501C00.c)
 *     sub_180501EC4 @ 0x180501EC4 (sub_180501EC4.c)
 *     sub_180502140 @ 0x180502140 (sub_180502140.c)
 *     sub_1805021F0 @ 0x1805021F0 (sub_1805021F0.c)
 */

char __fastcall sub_180502BA0(__int64 a1, int a2, char a3, _BYTE *a4)
{
  int v5; // eax
  char v9; // di
  __int64 v10; // rcx
  bool v11; // si
  __int64 v12; // rax
  __int64 v13; // rbp
  __int64 v14; // r8
  __int64 v15; // rcx
  int v17[2]; // [rsp+30h] [rbp-258h] BYREF
  int v18; // [rsp+38h] [rbp-250h] BYREF
  _WORD v19[264]; // [rsp+40h] [rbp-248h] BYREF

  *a4 = 0;
  v5 = *(_DWORD *)(a1 + 24);
  if ( v5 == a2 )
    return 0;
  v9 = 1;
  if ( (((v5 - 1) & 0xFFFFFFFB) == 0 || *(_BYTE *)(a1 + 56))
    && ((a2 - 1) & 0xFFFFFFFB) != 0
    && (unsigned int)sub_180500BCC(a1) > 1 )
  {
    *(_BYTE *)(a1 + 57) = 1;
    *a4 = 1;
  }
  *(_BYTE *)(a1 + 56) = 0;
  *(_DWORD *)(a1 + 24) = a2;
  sub_1804E49BC(a2);
  v10 = *(_QWORD *)(a1 + 16);
  if ( v10 )
  {
    v11 = ((*(_DWORD *)(a1 + 24) - 1) & 0xFFFFFFFB) == 0;
    v12 = sub_180501EC4(v10, 0);
    v13 = v12;
    if ( v12 && (int)sub_180502140(v12, v19, 0x104u) >= 0 )
    {
      if ( !v11 )
      {
        if ( (int)sub_1805021F0(v13, v17, &v18) < 0 )
          return v9;
        v15 = *(_QWORD *)(a1 + 16);
        v17[1] = v18;
        if ( (unsigned int)sub_180501C00(v15, v17, 1) != 3 )
          return v9;
        *(_BYTE *)(a1 + 56) = 1;
        v11 = 1;
      }
      if ( !a3 )
      {
        LOBYTE(v14) = 1;
        (*(void (__fastcall **)(_QWORD, _WORD *, __int64, _QWORD, char))(**(_QWORD **)(a1 + 8) + 8LL))(
          *(_QWORD *)(a1 + 8),
          v19,
          v14,
          0LL,
          1);
      }
    }
    if ( v11 )
      sub_1800372C4(*(_QWORD *)(a1 + 16));
  }
  return v9;
}
