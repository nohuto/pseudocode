/*
 * XREFs of sub_18007AB6C @ 0x18007AB6C
 * Callers:
 *     sub_180078D50 @ 0x180078D50 (sub_180078D50.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_1800C3F6C @ 0x1800C3F6C (sub_1800C3F6C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18007AB6C(__int64 a1)
{
  int v2; // edi
  void *v3; // rcx
  __int64 (__fastcall ***v4)(_QWORD, void *, __int64 *); // rdi
  __int64 (__fastcall *v5)(_QWORD, void *, __int64 *); // rbx
  int v6; // eax
  unsigned int v7; // ebx
  void *v8; // rcx
  __int64 v10; // rdx
  __int64 v11; // [rsp+20h] [rbp-40h] BYREF
  LPVOID *p_lpMem; // [rsp+28h] [rbp-38h]
  void *v13; // [rsp+30h] [rbp-30h] BYREF
  char v14; // [rsp+38h] [rbp-28h]
  __int64 v15; // [rsp+40h] [rbp-20h] BYREF
  LPVOID lpMem; // [rsp+48h] [rbp-18h] BYREF
  void *retaddr; // [rsp+68h] [rbp+8h]

  v11 = 0LL;
  lpMem = 0LL;
  p_lpMem = &lpMem;
  v13 = 0LL;
  v14 = 1;
  v2 = sub_1800C3F6C(a1, &v11, &v13);
  if ( v14 )
  {
    v3 = *p_lpMem;
    *p_lpMem = v13;
    if ( v3 )
      sub_180069DF0(v3);
  }
  if ( v2 >= 0 )
  {
    v15 = 0LL;
    v4 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 936);
    v5 = **v4;
    sub_18001757C(&v15);
    v6 = v5(v4, &unk_180621168, &v15);
    v7 = v6;
    if ( v6 < 0 )
    {
      v10 = 4121LL;
    }
    else
    {
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 24LL))(v15, (unsigned int)v11);
      v7 = v6;
      if ( v6 >= 0 )
      {
        v7 = 0;
LABEL_8:
        sub_18001757C(&v15);
        goto LABEL_9;
      }
      v10 = 4122LL;
    }
    sub_1800D1940(retaddr, v10, "shell\\shell32\\listviewhost.cpp", (unsigned int)v6);
    goto LABEL_8;
  }
  v7 = -2147024875;
  if ( v2 != -2147024875 )
  {
    sub_1800D1940(retaddr, 4116LL, "shell\\shell32\\listviewhost.cpp", (unsigned int)v2);
    v7 = v2;
  }
LABEL_9:
  v8 = lpMem;
  lpMem = 0LL;
  if ( v8 )
    sub_180069DF0(v8);
  return v7;
}
