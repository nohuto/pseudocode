/*
 * XREFs of sub_18010791C @ 0x18010791C
 * Callers:
 *     sub_1800F19D4 @ 0x1800F19D4 (sub_1800F19D4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18010791C(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // edx
  int v6; // ecx
  int v7; // eax
  int v9; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0;
  v6 = 0;
  v9 = 0;
  do
  {
    if ( (unsigned int)(v6 - 3) <= 1 )
      break;
    if ( v6 == 15 )
      break;
    v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 48LL))(a2, &v9);
    v6 = v9;
    v5 = v7;
  }
  while ( !v7 );
  if ( v5 || v6 == 15 )
    return 2147500037LL;
  else
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a2 + 128LL))(a2, a3, 0LL);
}
