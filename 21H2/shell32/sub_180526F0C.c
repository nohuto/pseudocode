/*
 * XREFs of sub_180526F0C @ 0x180526F0C
 * Callers:
 *     sub_180526FE8 @ 0x180526FE8 (sub_180526FE8.c)
 *     sub_1805271E4 @ 0x1805271E4 (sub_1805271E4.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180526F0C(__int64 a1, __int64 a2)
{
  int v3; // edi
  char v4; // bp
  int v5; // ebx
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF
  int v8; // [rsp+58h] [rbp+10h] BYREF
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF

  v7 = a1;
  v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 24LL))(a2, &v7);
  if ( v3 >= 0 )
  {
    v4 = 0;
    v5 = v7 - 1;
    do
    {
      if ( v4 || v5 < 0 )
        break;
      v9 = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)a2 + 32LL))(
             a2,
             (unsigned int)v5,
             &stru_180636BA8,
             &v9) >= 0
        && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 64LL))(v9, &v8) >= 0
        && v8 )
      {
        v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 56LL))(a2, (unsigned int)v5);
      }
      else
      {
        v4 = 1;
      }
      sub_1800056F0(&v9);
      --v5;
    }
    while ( v3 >= 0 );
  }
  return (unsigned int)v3;
}
