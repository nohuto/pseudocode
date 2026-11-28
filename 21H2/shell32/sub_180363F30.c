/*
 * XREFs of sub_180363F30 @ 0x180363F30
 * Callers:
 *     sub_180363A78 @ 0x180363A78 (sub_180363A78.c)
 *     sub_1804528F4 @ 0x1804528F4 (sub_1804528F4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180363F30(__int64 a1, int a2, _DWORD *a3)
{
  int v5; // ecx
  int v6; // edx
  int v7; // ecx
  int v8; // edx
  int v9; // eax
  __int64 result; // rax
  int v11; // [rsp+20h] [rbp-18h] BYREF

  (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 72LL))(a1, &v11);
  v5 = 1;
  if ( (v11 & 2) == 0 )
    v5 = 2 * (v11 & 1);
  v6 = v5 | 0x100000;
  if ( (v11 & 4) == 0 )
    v6 = v5;
  v7 = v6 | 0x200000;
  if ( (v11 & 8) == 0 )
    v7 = v6;
  v8 = v7 | 0x800000;
  if ( (v11 & 0x200) == 0 )
    v8 = v7;
  v9 = v8 | 0x400000;
  if ( (v11 & 0x1000) == 0 )
    v9 = v8;
  result = a2 & (unsigned int)v9;
  *a3 = result;
  return result;
}
