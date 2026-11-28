/*
 * XREFs of sub_1804CB7F8 @ 0x1804CB7F8
 * Callers:
 *     sub_18047A2D0 @ 0x18047A2D0 (sub_18047A2D0.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18047AC68 @ 0x18047AC68 (sub_18047AC68.c)
 *     sub_1804CB1C0 @ 0x1804CB1C0 (sub_1804CB1C0.c)
 */

__int64 __fastcall sub_1804CB7F8(__int64 a1, _QWORD *a2)
{
  int v4; // ebx
  void *v5; // rcx
  int v6; // edx
  _QWORD *v7; // rax
  _QWORD *v8; // rdi
  void *v9; // rcx
  void *v11; // [rsp+28h] [rbp-28h] BYREF
  char v12; // [rsp+30h] [rbp-20h]
  LPVOID pv; // [rsp+38h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+18h]

  *a2 = 0LL;
  pv = 0LL;
  v11 = 0LL;
  v12 = 1;
  v4 = sub_18047AC68(a1, (__int64)&v11);
  if ( v12 )
  {
    v5 = pv;
    pv = v11;
    if ( v5 )
      CoTaskMemFree(v5);
  }
  if ( v4 < 0 )
  {
    v6 = 210;
LABEL_11:
    sub_1800D1940((int)retaddr, v6, (int)"shell\\shell32\\netfldrcb.cpp", v4);
    goto LABEL_13;
  }
  v7 = sub_1800B8AC0(0x58uLL);
  if ( v7 )
    v8 = sub_1804CB1C0(v7, a1, (char *)pv);
  else
    v8 = 0LL;
  if ( !v8 )
  {
    v4 = -2147024882;
    v6 = 212;
    goto LABEL_11;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD *, const IID *, _QWORD *))*v8)(v8, &stru_180634200, a2);
  (*(void (__fastcall **)(_QWORD *))(*v8 + 16LL))(v8);
LABEL_13:
  v9 = pv;
  pv = 0LL;
  if ( v9 )
    CoTaskMemFree(v9);
  return (unsigned int)v4;
}
