/*
 * XREFs of sub_1800F3C4C @ 0x1800F3C4C
 * Callers:
 *     sub_1800F3AF0 @ 0x1800F3AF0 (sub_1800F3AF0.c)
 * Callees:
 *     SHELL32_757 @ 0x180107810 (SHELL32_757.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800F3C4C(__int64 a1, __int64 *a2, __int64 a3, _WORD *a4)
{
  __int64 v4; // rax
  unsigned int v8; // ebx
  __int64 v9; // rbp
  __int64 result; // rax
  __int64 v11; // [rsp+30h] [rbp-158h] BYREF
  signed __int32 v12; // [rsp+38h] [rbp-150h] BYREF
  _BYTE v13[272]; // [rsp+40h] [rbp-148h] BYREF

  v4 = *a2;
  v11 = a3;
  v12 = 809500672;
  v8 = 49153;
  if ( (*(int (__fastcall **)(__int64 *, __int64, __int64 *, signed __int32 *))(v4 + 72))(a2, 1LL, &v11, &v12) >= 0
    && (((v12 & 0x30000000) != 0) & !_bittest(&v12, 0x16u)) != 0
    && (*(_BYTE *)(a1 + 636) & 0x40) != 0 )
  {
    v8 = 16385;
  }
  v9 = v11;
  *a4 = 0;
  if ( (*(int (__fastcall **)(__int64 *, __int64, _QWORD, _BYTE *))(*a2 + 88))(a2, v9, v8, v13) < 0
    || (result = SHCORE_145(v13, v9, a4, 260LL), (int)result < 0) )
  {
    result = SHELL32_757((_DWORD)a2, v11, v8 & 0xFFFFBFFF, (_DWORD)a4, 260);
    if ( (int)result < 0 )
      return SHELL32_757((_DWORD)a2, v11, 1, (_DWORD)a4, 260);
  }
  return result;
}
