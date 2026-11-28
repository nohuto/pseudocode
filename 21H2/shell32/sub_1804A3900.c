/*
 * XREFs of sub_1804A3900 @ 0x1804A3900
 * Callers:
 *     <none>
 * Callees:
 *     SHELL32_757 @ 0x180107810 (SHELL32_757.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804A3900(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v7; // ebx
  __int64 v9; // [rsp+40h] [rbp-258h] BYREF
  _WORD v10[264]; // [rsp+50h] [rbp-248h] BYREF

  v7 = (*(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)(a1 - 8) + 88LL))(
         a1 - 8,
         &stru_18061F0F8,
         &v9);
  if ( v7 >= 0 )
  {
    v7 = SHELL32_757(v9, a3, 32769LL, v10, 0x104u);
    if ( v7 >= 0 )
      v7 = IShellFolder_ParseDisplayName(v9, 0LL, a2, v10, 0LL, a4, 0LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v7;
}
