/*
 * XREFs of sub_18020EA60 @ 0x18020EA60
 * Callers:
 *     sub_18020EB50 @ 0x18020EB50 (sub_18020EB50.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18020EA60(__int64 a1, _DWORD *a2)
{
  __int64 (__fastcall ***v3)(_QWORD, void *, __int64 *); // rdi
  __int64 (__fastcall *v4)(_QWORD, void *, __int64 *); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  int v8; // eax
  __int64 v9; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0;
  v9 = 0LL;
  v3 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 40);
  if ( v3 )
  {
    v4 = **v3;
    sub_18001757C(&v9);
    v5 = v4(v3, &unk_180631E98, &v9);
    if ( v5 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v9 + 32LL))(v9, a2);
      v6 = v8;
      if ( v8 < 0 )
      {
        sub_1800D1940((int)retaddr, 11713, (int)"shell\\shell32\\defview.cpp", v8);
        goto LABEL_5;
      }
    }
    else
    {
      sub_180121B74((int)retaddr, 11711, (int)"shell\\shell32\\defview.cpp", v5);
    }
  }
  v6 = 0;
LABEL_5:
  sub_18001757C(&v9);
  return v6;
}
