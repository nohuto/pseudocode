/*
 * XREFs of sub_18042C32C @ 0x18042C32C
 * Callers:
 *     sub_18042BBE0 @ 0x18042BBE0 (sub_18042BBE0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18030CCB4 @ 0x18030CCB4 (sub_18030CCB4.c)
 *     sub_18042C0FC @ 0x18042C0FC (sub_18042C0FC.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18042C32C(__int64 a1, __int64 a2, _QWORD *a3)
{
  HRESULT v5; // ebx
  unsigned int v6; // edi
  void *ppv; // [rsp+30h] [rbp-30h] BYREF
  __int64 (__fastcall ***v9)(_QWORD, const IID *, IShellItem **); // [rsp+38h] [rbp-28h] BYREF
  IUnknown *v10; // [rsp+40h] [rbp-20h] BYREF
  __int64 v11; // [rsp+48h] [rbp-18h] BYREF

  *a3 = 0LL;
  if ( *(_DWORD *)(a1 + 88) && *(_QWORD *)(a1 + 120) )
  {
    ppv = 0LL;
    v5 = SHCoCreateInstance_0(0LL, &stru_180624AD0, 0LL, &stru_18061F018, &ppv);
    if ( v5 >= 0 )
    {
      v6 = 0;
      do
      {
        if ( v6 >= *(_DWORD *)(a1 + 88) )
          break;
        v9 = 0LL;
        v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 120) + 64LL))(
               *(_QWORD *)(a1 + 120),
               v6,
               &v9);
        if ( v5 >= 0 )
        {
          v5 = (*(__int64 (__fastcall **)(void *, __int64 (__fastcall ***)(_QWORD, const IID *, IShellItem **)))(*(_QWORD *)ppv + 40LL))(
                 ppv,
                 v9);
          if ( v5 >= 0 )
          {
            v11 = 0LL;
            if ( (***(int (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 120))(
                   *(_QWORD *)(a1 + 120),
                   &stru_180634828,
                   &v11) >= 0 )
            {
              v10 = 0LL;
              if ( (*(int (__fastcall **)(__int64, _QWORD, void *, IUnknown **))(*(_QWORD *)v11 + 32LL))(
                     v11,
                     v6,
                     &unk_180621110,
                     &v10) >= 0 )
                sub_18030CCB4(v9, v10);
              sub_1800056F0((__int64 *)&v10);
            }
            sub_1800056F0(&v11);
          }
        }
        sub_180006170((__int64 *)&v9);
        ++v6;
      }
      while ( v5 >= 0 );
      if ( v5 < 0
        || (v5 = (**(__int64 (__fastcall ***)(void *, const IID *, _QWORD *))ppv)(ppv, &stru_18061F048, a3), v5 < 0) )
      {
        sub_18042C0FC((int (__fastcall ***)(_QWORD, const IID *, __int64 *))ppv);
      }
    }
    sub_180006170((__int64 *)&ppv);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v5;
}
