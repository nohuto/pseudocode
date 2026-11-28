/*
 * XREFs of sub_1803C16E8 @ 0x1803C16E8
 * Callers:
 *     sub_1803C1380 @ 0x1803C1380 (sub_1803C1380.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803C16E8(int a1, __int64 a2, __int64 a3)
{
  unsigned int *v6; // rcx
  __int64 result; // rax
  __int64 v8; // rcx
  unsigned int v9; // edx
  unsigned int v10; // [rsp+30h] [rbp-18h] BYREF

  v6 = dword_1806617D0;
  LODWORD(result) = 0;
  while ( a1 != *v6 )
  {
    result = (unsigned int)(result + 1);
    v6 += 3;
    if ( (unsigned int)result >= 0xB )
      goto LABEL_6;
  }
  v8 = 3LL * (int)result;
  result = dword_1806617D0[3 * (int)result + 2];
  v9 = dword_1806617D0[v8 + 1];
  if ( (_DWORD)result )
    return ShellMessageBoxWrapW(hInstance, a3, (unsigned __int16)v9);
LABEL_6:
  if ( a1 >= 0 )
    return result;
  if ( a1 != -2147467259 )
  {
    LOWORD(v9) = 32049;
    return ShellMessageBoxWrapW(hInstance, a3, (unsigned __int16)v9);
  }
  result = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 56LL))(a2, &v10);
  if ( (int)result >= 0 && v10 > 1 )
  {
    LOWORD(v9) = 32056;
    return ShellMessageBoxWrapW(hInstance, a3, (unsigned __int16)v9);
  }
  return result;
}
