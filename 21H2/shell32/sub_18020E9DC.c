/*
 * XREFs of sub_18020E9DC @ 0x18020E9DC
 * Callers:
 *     sub_180209C74 @ 0x180209C74 (sub_180209C74.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18020E9DC(_DWORD *a1, __int64 a2)
{
  unsigned int v2; // ebx
  bool v3; // zf
  int v4; // eax
  int v6; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  if ( *(_QWORD *)a1 )
  {
    if ( !*(_QWORD *)a2 )
      return v2;
    v4 = a1[2];
    if ( v4 != -1 && *(_DWORD *)(a2 + 8) != -1 )
    {
      LOBYTE(v2) = v4 == *(_DWORD *)(a2 + 8);
      return v2;
    }
    if ( (*(int (__fastcall **)(_QWORD, _QWORD, int *))(**(_QWORD **)a1 + 48LL))(*(_QWORD *)a1, *(_QWORD *)a2, &v6) < 0 )
      return v2;
    v3 = v6 == 0;
  }
  else
  {
    v3 = *(_QWORD *)a2 == 0LL;
  }
  if ( v3 )
    return 1;
  return v2;
}
