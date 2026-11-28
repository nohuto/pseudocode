/*
 * XREFs of sub_1804E32F8 @ 0x1804E32F8
 * Callers:
 *     sub_1804E3634 @ 0x1804E3634 (sub_1804E3634.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804E32F8(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10; // [rsp+38h] [rbp-30h] BYREF
  __int64 v11; // [rsp+40h] [rbp-28h] BYREF
  __int64 v12; // [rsp+48h] [rbp-20h]

  v9 = 0LL;
  v4 = (**(__int64 (__fastcall ***)(__int64, const IID *, __int64 *))a2)(a2, &stru_18061F1E8, &v9);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)v9 + 112LL))(v9, &qword_18061E6A0, &v11);
    if ( v4 >= 0 )
    {
      v5 = v11 - 0x10693AEA21EC2020LL;
      if ( v11 == 0x10693AEA21EC2020LL )
        v5 = v12 + 0x62CFCFD4FFF7225ELL;
      if ( !v5 )
        goto LABEL_14;
      v6 = v11 - 0x44D7A00A26EE0668LL;
      if ( v11 == 0x44D7A00A26EE0668LL )
        v6 = v12 + 0x7C79369B4F418E6DLL;
      if ( !v6 )
        goto LABEL_14;
      if ( !*(_BYTE *)(a1 + 12) )
        goto LABEL_13;
      v7 = v11 - 0x101B5081645FF040LL;
      if ( v11 == 0x101B5081645FF040LL )
        v7 = v12 - 0x4E952F00AA00089FLL;
      if ( v7 )
      {
LABEL_13:
        v10 = 0LL;
        v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
               a2,
               0LL,
               &unk_180620D70,
               &stru_180620DF0,
               &v10);
        sub_1800056F0(&v10);
      }
      else
      {
LABEL_14:
        v4 = -2147467259;
      }
    }
  }
  sub_1800056F0(&v9);
  return (unsigned int)v4;
}
