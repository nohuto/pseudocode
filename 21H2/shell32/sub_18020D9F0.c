/*
 * XREFs of sub_18020D9F0 @ 0x18020D9F0
 * Callers:
 *     sub_1800CDAA0 @ 0x1800CDAA0 (sub_1800CDAA0.c)
 *     sub_18035ED98 @ 0x18035ED98 (sub_18035ED98.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180081AB4 @ 0x180081AB4 (sub_180081AB4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020C050 @ 0x18020C050 (sub_18020C050.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall sub_18020D9F0(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *))
{
  __int64 (__fastcall ***v1)(_QWORD, void *, __int64 *); // rsi
  BOOL v2; // ebx
  LPVOID v3; // rbx
  __int64 v4; // rdi
  __int64 v5; // r8
  __int64 v7; // [rsp+20h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-28h] BYREF
  __int64 (__fastcall ***v9)(_QWORD, void *, __int64 *); // [rsp+30h] [rbp-20h] BYREF
  __int64 v10; // [rsp+38h] [rbp-18h] BYREF

  v1 = a1;
  v2 = 0;
  ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *)))(*a1)[1])(a1);
  while ( 1 )
  {
    if ( (int)sub_180081AB4(v1, (__int64)&stru_180622598, &v7, &pv) >= 0 )
    {
      v3 = pv;
      v4 = v7;
      v10 = 0LL;
      sub_18001757C(&v10);
      v2 = (int)sub_18020C050(v4, (__int64)v3, v5, &v10) >= 0;
      sub_18001757C(&v10);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      CoTaskMemFree(pv);
      if ( v2 )
        break;
    }
    if ( ((int (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), __int64 (__fastcall ****)(_QWORD, void *, __int64 *)))(*v1)[4])(
           v1,
           &v9) < 0 )
      break;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *)))(*v1)[2])(v1);
    v1 = v9;
  }
  ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *)))(*v1)[2])(v1);
  return v2;
}
