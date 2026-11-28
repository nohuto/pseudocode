/*
 * XREFs of sub_1802BCECC @ 0x1802BCECC
 * Callers:
 *     sub_1802BD0F8 @ 0x1802BD0F8 (sub_1802BD0F8.c)
 *     sub_1802BD464 @ 0x1802BD464 (sub_1802BD464.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802BD240 @ 0x1802BD240 (sub_1802BD240.c)
 *     sub_1802BD978 @ 0x1802BD978 (sub_1802BD978.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802BCECC(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5, _QWORD *a6)
{
  int v9; // ebx
  int v10; // edi
  int *v11; // rcx
  int v12; // edi
  __int64 v13; // rcx
  __int64 v15; // [rsp+40h] [rbp-58h] BYREF
  _QWORD v16[2]; // [rsp+48h] [rbp-50h] BYREF

  v9 = 0;
  *a6 = 0LL;
  v15 = 0LL;
  v10 = sub_1802BD240(a1, (unsigned int)&unk_1806782A8, a2, a2);
  if ( v10 >= 0 )
  {
    v16[0] = a3;
    v16[1] = a4;
    v10 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v15 + 24LL))(v15, 2LL, v16);
    if ( v10 >= 0 )
    {
      v11 = *(int **)(*(_QWORD *)(a1 + 16) + 16LL);
      if ( v11 )
        v12 = *v11;
      else
        v12 = 0;
      if ( v12 > 0 )
      {
        do
        {
          if ( (*(_BYTE *)(sub_180040E20(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL), v9) + 4) & 2) == 0 )
            sub_1802BD978(v13, v15, (unsigned int)v9);
          ++v9;
        }
        while ( v9 < v12 );
      }
      v10 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v15)(v15, a5, a6);
    }
  }
  sub_1800056F0(&v15);
  return (unsigned int)v10;
}
