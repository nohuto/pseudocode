/*
 * XREFs of sub_1800586A4 @ 0x1800586A4
 * Callers:
 *     sub_180015F70 @ 0x180015F70 (sub_180015F70.c)
 *     sub_18002DBD0 @ 0x18002DBD0 (sub_18002DBD0.c)
 *     SHELL32_895 @ 0x180058600 (SHELL32_895.c)
 *     sub_1803CF520 @ 0x1803CF520 (sub_1803CF520.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800586A4(__int64 a1, __int64 a2, unsigned int a3, _WORD *a4, int a5)
{
  HRESULT v9; // eax
  int v10; // ebx
  LPVOID v11; // rbx
  __int64 (__fastcall *v12)(LPVOID, __int64, __int64, _QWORD, __int64 *, _QWORD, _QWORD); // rdi
  __int64 v14; // r9
  __int64 v15; // rdx
  LPVOID ppv; // [rsp+40h] [rbp-38h] BYREF
  __int64 v17; // [rsp+48h] [rbp-30h] BYREF
  __int64 v18; // [rsp+50h] [rbp-28h]
  __int64 v19; // [rsp+58h] [rbp-20h]
  void *retaddr; // [rsp+B8h] [rbp+40h]

  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  ppv = 0LL;
  sub_18001757C((__int64 *)&ppv);
  v9 = CoCreateInstance(&stru_18061AF48, 0LL, 3u, &stru_18061AF58, &ppv);
  v10 = v9;
  if ( v9 < 0 )
  {
    v14 = (unsigned int)v9;
    v15 = 171LL;
    goto LABEL_13;
  }
  v11 = ppv;
  v12 = *(__int64 (__fastcall **)(LPVOID, __int64, __int64, _QWORD, __int64 *, _QWORD, _QWORD))(*(_QWORD *)ppv + 32LL);
  sub_180055200((__int64)&v17);
  v18 = -1LL;
  v19 = -1LL;
  v10 = v12(v11, a1, a2, a3, &v17, 0LL, 0LL);
  if ( v10 >= 0 )
  {
    if ( v17 )
    {
      v10 = sub_180092E30(a4, a5, v17);
    }
    else
    {
      if ( a5 )
        *a4 = 0;
      v10 = -2147023728;
    }
    if ( v10 >= 0 )
    {
      v10 = 0;
      goto LABEL_7;
    }
    v14 = (unsigned int)v10;
    v15 = 173LL;
LABEL_13:
    sub_1800D1940(retaddr, v15, "shell\\shell32\\appresolverexports.cpp", v14);
  }
LABEL_7:
  sub_18001757C((__int64 *)&ppv);
  sub_180055200((__int64)&v17);
  return (unsigned int)v10;
}
