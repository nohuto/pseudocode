/*
 * XREFs of sub_18020CBA0 @ 0x18020CBA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18021C5D0 @ 0x18021C5D0 (sub_18021C5D0.c)
 */

__int64 __fastcall sub_18020CBA0(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v5; // edi
  __int64 v6; // rcx
  char v7; // al
  int v9; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10[2]; // [rsp+28h] [rbp-30h] BYREF

  *a3 = 0;
  v5 = sub_18021C5D0(a1 - 8, a2, v10);
  if ( v5 >= 0 )
  {
    v6 = *(_QWORD *)(a1 + 1208);
    v7 = 0;
    v9 = 0;
    if ( v6 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, __int64 *, int *))(*(_QWORD *)v6 + 176LL))(v6, v10, &v9);
      v7 = v9;
    }
    else
    {
      v5 = -2147467259;
    }
    if ( v5 >= 0 )
    {
      if ( (v7 & 2) != 0 )
        *a3 |= 0x10u;
      if ( (v7 & 1) != 0 )
        *a3 |= 1u;
      if ( (v7 & 8) != 0 )
        *a3 |= 0x100u;
      if ( (v7 & 0x10) != 0 )
        *a3 |= 0x200u;
    }
    sub_180035558(v10);
  }
  return (unsigned int)v5;
}
