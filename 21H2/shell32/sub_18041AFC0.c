/*
 * XREFs of sub_18041AFC0 @ 0x18041AFC0
 * Callers:
 *     sub_180419D90 @ 0x180419D90 (sub_180419D90.c)
 *     sub_180419E20 @ 0x180419E20 (sub_180419E20.c)
 *     sub_180419EB0 @ 0x180419EB0 (sub_180419EB0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18041BE74 @ 0x18041BE74 (sub_18041BE74.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_18041AFC0(__int64 a1)
{
  __int64 v2; // rdi
  int (__fastcall *v3)(__int64, _QWORD, _QWORD, _QWORD, int (__fastcall ****)(_QWORD, _DWORD *, __int64 *)); // rbx
  int (__fastcall ***v4)(_QWORD, _QWORD, _QWORD); // rbx
  int (__fastcall *v5)(_QWORD, _DWORD *, __int64 *); // rdi
  __int64 v6; // rdi
  int v7; // ebx
  __int64 v8; // [rsp+30h] [rbp-30h] BYREF
  __int64 v9; // [rsp+38h] [rbp-28h] BYREF
  int (__fastcall ***v10)(_QWORD, _DWORD *, __int64 *); // [rsp+40h] [rbp-20h] BYREF
  int v11; // [rsp+48h] [rbp-18h] BYREF

  if ( !*(_DWORD *)(a1 + 52) )
  {
    *(_DWORD *)(a1 + 52) = 1;
    v10 = 0LL;
    v2 = *(_QWORD *)(a1 + 24);
    v3 = *(int (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, int (__fastcall ****)(_QWORD, _DWORD *, __int64 *)))(*(_QWORD *)v2 + 56LL);
    sub_18001757C((__int64 *)&v10);
    if ( v3(v2, *(_QWORD *)(a1 + 32), *(unsigned int *)(a1 + 40), *(unsigned int *)(a1 + 44), &v10) >= 0 )
    {
      v9 = 0LL;
      v4 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))v10;
      v5 = **v10;
      sub_18001757C(&v9);
      if ( v5(v4, dword_18066A360, &v9) >= 0 )
      {
        (*(void (__fastcall **)(__int64, int *, __int64 *))(*(_QWORD *)v9 + 24LL))(v9, &v11, &v8);
        v6 = v8;
        v7 = v11;
        *(_DWORD *)(a1 + 52) = 1;
        sub_18041BE74(*(unsigned int *)(a1 + 56));
        *(_DWORD *)(a1 + 56) = v7;
        *(_QWORD *)(a1 + 64) = v6;
        *(_DWORD *)(a1 + 48) = 1;
      }
      sub_18001757C(&v9);
    }
    sub_18001757C((__int64 *)&v10);
  }
}
