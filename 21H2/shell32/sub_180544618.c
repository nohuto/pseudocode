/*
 * XREFs of sub_180544618 @ 0x180544618
 * Callers:
 *     sub_180545CC0 @ 0x180545CC0 (sub_180545CC0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E3010 @ 0x1801E3010 (sub_1801E3010.c)
 *     SHELL32_815 @ 0x1801E45C0 (SHELL32_815.c)
 *     sub_1801E4870 @ 0x1801E4870 (sub_1801E4870.c)
 *     sub_180545CC0 @ 0x180545CC0 (sub_180545CC0.c)
 */

__int64 __fastcall sub_180544618(
        unsigned int a1,
        int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7,
        _QWORD *a8)
{
  _QWORD *v8; // r13
  __int64 (__fastcall *v9)(__int64, const IID *, __int64 *); // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // ebx
  int v13; // edi
  int v14; // eax
  __int64 v19; // [rsp+68h] [rbp-39h]
  __int64 v20; // [rsp+70h] [rbp-31h] BYREF
  __int64 v21; // [rsp+78h] [rbp-29h] BYREF
  __int64 v22; // [rsp+80h] [rbp-21h] BYREF
  __int64 v23; // [rsp+88h] [rbp-19h] BYREF

  v8 = a8;
  v9 = *(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a4 + 72LL);
  v22 = 0LL;
  LODWORD(v19) = a3;
  v12 = v9(a4, &stru_180634818, &v23);
  if ( v12 >= 0 )
  {
    v12 = sub_1801E3010(v11, v10, &v21);
    if ( v12 >= 0 )
    {
      v20 = 0LL;
      v13 = 0;
      do
      {
        if ( (int)sub_1801E4870(v23, (__int64)&stru_180619E58, &v20) < 0 )
          break;
        v12 = sub_180545CC0(a2, v19, v20, a5, a6);
        if ( !v12 )
        {
          v12 = (*(__int64 (__fastcall **)(__int64, _DWORD))(*(_QWORD *)v21 + 40LL))(v21, v19);
          if ( v12 >= 0 )
            ++v13;
          (*(void (__fastcall **)(_DWORD))(*(_QWORD *)v19 + 16LL))(v19);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      }
      while ( v12 >= 0 );
      v8 = a8;
      if ( v12 >= 0 )
      {
        if ( v13 )
          v14 = SHELL32_815(a1, v21, a5, a7, (__int64)&v22);
        else
          v14 = (**(__int64 (__fastcall ***)(__int64, __int64, __int64 *))a4)(a4, a7, &v22);
        v12 = v14;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  }
  *v8 = v22;
  return (unsigned int)v12;
}
