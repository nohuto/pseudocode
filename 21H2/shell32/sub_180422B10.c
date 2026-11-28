/*
 * XREFs of sub_180422B10 @ 0x180422B10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     sub_1800C619C @ 0x1800C619C (sub_1800C619C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804222DC @ 0x1804222DC (sub_1804222DC.c)
 *     sub_1804244BC @ 0x1804244BC (sub_1804244BC.c)
 */

__int64 __fastcall sub_180422B10(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v7; // ebx
  __int64 (__fastcall ***v8)(_QWORD, __int64, _QWORD *); // rcx
  int v9; // eax
  int v10; // r9d
  int v11; // edx
  _BYTE v13[32]; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v14[24]; // [rsp+40h] [rbp-58h] BYREF
  int v15; // [rsp+58h] [rbp-40h]
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+0h]

  *a4 = 0LL;
  if ( !a2 )
  {
    sub_1804244BC(v13, "CreateObjectHandler");
    v8 = *(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(a1 + 24);
    if ( v8 )
      goto LABEL_7;
    sub_180034C40((__int64 *)(a1 + 24));
    v9 = sub_1804222DC((__int64 *)(a1 + 24));
    v7 = v9;
    if ( v9 < 0 )
    {
      v10 = v9;
      v11 = 195;
      goto LABEL_11;
    }
    v8 = *(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(a1 + 24);
    if ( v8 )
    {
LABEL_7:
      v7 = (**v8)(v8, a3, a4);
    }
    else
    {
      *a4 = 0LL;
      v7 = 0;
    }
    if ( v7 >= 0 )
    {
      if ( v15 )
        sub_18009A814((__int64)v14);
      v7 = 0;
      goto LABEL_16;
    }
    v10 = v7;
    v11 = 197;
LABEL_11:
    sub_1800D1940((int)retaddr, v11, (int)"shell\\shell32\\createobjecttask.cpp", v10);
    if ( v15 )
      sub_18009A814((__int64)v14);
LABEL_16:
    sub_1800C619C((__int64)v13);
    return (unsigned int)v7;
  }
  v7 = -2147221232;
  sub_1800D1940((int)retaddr, 189, (int)"shell\\shell32\\createobjecttask.cpp", -2147221232);
  return (unsigned int)v7;
}
