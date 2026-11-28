/*
 * XREFs of sub_18020AE38 @ 0x18020AE38
 * Callers:
 *     sub_1802180E0 @ 0x1802180E0 (sub_1802180E0.c)
 *     sub_180282704 @ 0x180282704 (sub_180282704.c)
 *     sub_18051FC2C @ 0x18051FC2C (sub_18051FC2C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020E6A4 @ 0x18020E6A4 (sub_18020E6A4.c)
 */

__int64 __fastcall sub_18020AE38(__int64 a1, _DWORD *a2)
{
  int v4; // ebx
  int v5; // edi
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF

  v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 104LL))(a1);
  v5 = *a2 - 1;
  if ( v4 < 0 )
    goto LABEL_9;
  do
  {
    if ( v5 < 0 )
      break;
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a1 + 112LL))(a1, (unsigned int)v5, &v7);
    if ( v4 >= 0 )
    {
      if ( !(unsigned int)sub_18020E6A4(v7) )
        --*a2;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    --v5;
  }
  while ( v4 >= 0 );
  if ( v4 < 0 )
LABEL_9:
    *a2 = 0;
  return (unsigned int)v4;
}
