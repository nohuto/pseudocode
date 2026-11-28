/*
 * XREFs of sub_180498300 @ 0x180498300
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180498300(__int64 a1, _DWORD *a2)
{
  __int64 (__fastcall *v4)(__int64, __int64 **); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rax
  bool v8; // bl
  void *v9; // rcx
  void *v10; // rcx
  void *v12; // [rsp+38h] [rbp-28h] BYREF
  char v13; // [rsp+40h] [rbp-20h]
  __int64 *v14; // [rsp+48h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+18h]

  *a2 = 0;
  v14 = 0LL;
  v4 = *(__int64 (__fastcall **)(__int64, __int64 **))(*(_QWORD *)a1 + 24LL);
  sub_18001757C((__int64 *)&v14);
  v5 = v4(a1, &v14);
  v6 = v5;
  if ( v5 >= 0 )
  {
    pv = 0LL;
    v7 = *v14;
    v12 = 0LL;
    v13 = 1;
    v8 = (*(unsigned int (__fastcall **)(__int64 *, __int64, void **, _QWORD))(v7 + 24))(v14, 1LL, &v12, 0LL) == 0;
    if ( v13 )
    {
      v9 = pv;
      pv = v12;
      if ( v9 )
        CoTaskMemFree(v9);
    }
    if ( v8 )
      *a2 = 1;
    v6 = 0;
    v10 = pv;
    pv = 0LL;
    if ( v10 )
      CoTaskMemFree(v10);
  }
  else
  {
    sub_1800D1940((int)retaddr, 2171, (int)"shell\\shell32\\pinnedlist.cpp", v5);
  }
  sub_18001757C((__int64 *)&v14);
  return v6;
}
