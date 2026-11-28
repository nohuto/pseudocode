/*
 * XREFs of sub_1801F7954 @ 0x1801F7954
 * Callers:
 *     sub_1801F20C4 @ 0x1801F20C4 (sub_1801F20C4.c)
 *     sub_1801FB050 @ 0x1801FB050 (sub_1801FB050.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FCFD4 @ 0x1801FCFD4 (sub_1801FCFD4.c)
 */

__int64 __fastcall sub_1801F7954(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  int v3; // ebx
  __int64 v7; // rdx
  int v8; // edi
  __int64 v9; // r8
  bool v10; // zf
  _WORD v12[2]; // [rsp+30h] [rbp-38h] BYREF
  __int16 v13; // [rsp+34h] [rbp-34h] BYREF

  v3 = 0;
  *a2 = 0;
  *a3 = 0;
  v8 = (*(__int64 (__fastcall **)(__int64, _WORD *))(*(_QWORD *)a1 + 72LL))(a1, v12);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, __int16 *))(*(_QWORD *)a1 + 80LL))(a1, &v13);
    if ( v8 >= 0 )
    {
      v10 = v13 == 0;
      *a2 = v12[0] != 0;
      LOBYTE(v3) = !v10;
      *a3 = v3;
    }
  }
  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
    sub_1801FCFD4(*((_QWORD *)off_1806FE008 + 2), v7, v9, (unsigned int)v8, *a2, *a3);
  return (unsigned int)v8;
}
