/*
 * XREFs of sub_180545DD8 @ 0x180545DD8
 * Callers:
 *     sub_18044CA70 @ 0x18044CA70 (sub_18044CA70.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHELL32_818_0 @ 0x1801E6554 (SHELL32_818_0.c)
 *     sub_180545CC0 @ 0x180545CC0 (sub_180545CC0.c)
 */

__int64 __fastcall sub_180545DD8(__int64 a1, int a2, __int64 *a3, void **a4)
{
  int v8; // ebx
  int v9; // eax
  __int64 (__fastcall ***v10)(_QWORD, const IID *, __int64); // rdi
  __int64 v11; // rax
  IID *riid; // [rsp+28h] [rbp-50h]
  LPVOID pv; // [rsp+40h] [rbp-38h] BYREF
  LPVOID v15; // [rsp+48h] [rbp-30h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-28h] BYREF
  __int64 (__fastcall ***v17)(_QWORD, void *, __int64 *); // [rsp+58h] [rbp-20h] BYREF

  *a4 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64 *, __int64 (__fastcall ****)(_QWORD, void *, __int64 *)))(*a3 + 88))(a3, &v17);
  if ( v8 >= 0 )
  {
    v8 = CoCreateInstance(&stru_180627B10, 0LL, 1u, &stru_18064D578, &ppv);
    if ( v8 >= 0 )
    {
      if ( (unsigned int)sub_180545CC0(a1, a2, v17, (__int64)ppv, 0, (__int64)riid, &pv) )
      {
        v8 = -2147467259;
      }
      else
      {
        v9 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, LPVOID *))(*a3 + 64))(a3, 0LL, &v15);
        v10 = (__int64 (__fastcall ***)(_QWORD, const IID *, __int64))pv;
        v8 = v9;
        if ( v9 >= 0 )
        {
          v11 = *a3;
          pv = 0LL;
          (*(void (__fastcall **)(__int64 *, __int64, LPVOID *))(v11 + 64))(a3, 1LL, &pv);
          v8 = SHELL32_818_0(
                 (const OLECHAR *)v15,
                 (const OLECHAR *)pv,
                 (__int64)&xmmword_180622258,
                 6,
                 v10,
                 (IID *)&stru_180634838,
                 a4);
          CoTaskMemFree(pv);
          CoTaskMemFree(v15);
        }
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, __int64)))(*v10)[2])(v10);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *)))(*v17)[2])(v17);
  }
  return (unsigned int)v8;
}
