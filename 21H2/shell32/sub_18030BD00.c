/*
 * XREFs of sub_18030BD00 @ 0x18030BD00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18030BD00(__int64 a1, _DWORD *a2)
{
  int v3; // eax
  int v4; // edx
  int v5; // r8d
  unsigned int v6; // ecx
  int v7; // eax
  int v9; // [rsp+30h] [rbp-18h] BYREF

  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, int *))(*(_QWORD *)a1 + 24LL))(a1, 0LL, 0LL, &v9);
  v4 = a2[1];
  v5 = v3;
  a2[2] = v3;
  v6 = 1;
  if ( *a2 )
  {
    if ( !v4 || !v9 )
    {
      v7 = 0;
      goto LABEL_8;
    }
LABEL_7:
    v7 = 1;
    goto LABEL_8;
  }
  if ( v4 )
    goto LABEL_7;
  v7 = 0;
  if ( v9 )
    goto LABEL_7;
LABEL_8:
  a2[1] = v7;
  if ( v5 < 0 || *a2 != v7 )
    return 0;
  return v6;
}
