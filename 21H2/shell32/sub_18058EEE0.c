/*
 * XREFs of sub_18058EEE0 @ 0x18058EEE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180234694 @ 0x180234694 (sub_180234694.c)
 *     SHELL32_831 @ 0x18023ED20 (SHELL32_831.c)
 */

__int64 __fastcall sub_18058EEE0(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *), _DWORD *a3)
{
  OLECHAR *v3; // rdi
  int v6; // ebx
  void *v7; // rbx
  __int64 v8; // rbx
  __int64 v9; // r8
  __int64 v11; // [rsp+30h] [rbp-39h] BYREF
  __int64 v12; // [rsp+38h] [rbp-31h] BYREF
  __int64 v13; // [rsp+40h] [rbp-29h] BYREF
  void *v14; // [rsp+48h] [rbp-21h] BYREF
  _QWORD v15[14]; // [rsp+50h] [rbp-19h] BYREF

  *a3 = 1;
  v3 = (OLECHAR *)(a1 + 1112);
  v6 = 0;
  if ( *(_WORD *)(a1 + 1112) )
  {
    v14 = 0LL;
    sub_18001757C((__int64 *)&v14);
    v6 = SHELL32_831((__int64)&dword_180677B00, v3, v3, (IID *)&stru_180634838, &v14);
    if ( v6 >= 0 )
    {
      v7 = v14;
      v13 = 0LL;
      sub_18001757C(&v13);
      v6 = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)v7 + 88LL))(v7, &v13);
      if ( v6 >= 0 )
      {
        v11 = 0LL;
        sub_18001757C(&v11);
        v6 = (**a2)(a2, &stru_18061F1E8, &v11);
        if ( v6 >= 0 )
        {
          v8 = v11;
          v12 = 0LL;
          sub_18001757C(&v12);
          v6 = (*(__int64 (__fastcall **)(__int64, __int64, const IID *, __int64 *))(*(_QWORD *)v8 + 64LL))(
                 v8,
                 8LL,
                 &stru_18061F1D8,
                 &v12);
          if ( v6 >= 0 )
          {
            memset(v15, 0, 0x48uLL);
            v15[0] = v12;
            v15[1] = v13;
            v15[4] = v11;
            LODWORD(v15[2]) = 1;
            LODWORD(v15[7]) = 1;
            v6 = sub_180234694((__int64)v15, a3, v9);
          }
          sub_18001757C(&v12);
        }
        sub_18001757C(&v11);
      }
      sub_18001757C(&v13);
    }
    sub_18001757C((__int64 *)&v14);
  }
  return (unsigned int)v6;
}
