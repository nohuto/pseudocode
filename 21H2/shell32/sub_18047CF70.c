/*
 * XREFs of sub_18047CF70 @ 0x18047CF70
 * Callers:
 *     sub_1802EE050 @ 0x1802EE050 (sub_1802EE050.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FCD4C @ 0x1801FCD4C (sub_1801FCD4C.c)
 *     sub_18047CF14 @ 0x18047CF14 (sub_18047CF14.c)
 */

__int64 __fastcall sub_18047CF70(int a1, _QWORD *a2, __int64 a3)
{
  unsigned int v5; // ebx
  int v6; // eax
  LPVOID v8[11]; // [rsp+20h] [rbp-88h] BYREF
  char v9; // [rsp+78h] [rbp-30h]

  v5 = 0;
  v6 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a3 + 88LL))(a3, v8);
  if ( v6 < 0 )
  {
    return v6 == -2147467263;
  }
  else
  {
    if ( a1 || (v9 & 2) == 0 )
    {
      if ( (unsigned int)sub_18047CF14(a2, v8) )
        v5 = 1;
    }
    sub_1801FCD4C(v8);
  }
  return v5;
}
