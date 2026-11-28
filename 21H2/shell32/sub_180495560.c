/*
 * XREFs of sub_180495560 @ 0x180495560
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000B1F0 @ 0x18000B1F0 (sub_18000B1F0.c)
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18002D2B0 @ 0x18002D2B0 (sub_18002D2B0.c)
 *     sub_180088E64 @ 0x180088E64 (sub_180088E64.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180495560(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rax
  unsigned int v5; // ebx
  int v6; // r9d
  int v7; // edx
  int v8; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 (__fastcall ***v11)(_QWORD, const IID *, _QWORD *); // [rsp+38h] [rbp+10h] BYREF
  __int64 v12; // [rsp+40h] [rbp+18h]

  *a2 = 0LL;
  sub_18002D2B0(dword_180706F80, 1u);
  v11 = 0LL;
  v4 = (__int64)sub_1800B8AC0(0x38uLL);
  v12 = v4;
  if ( v4 )
    v4 = sub_180088E64(v4, a1 - 32, 1);
  sub_18000B1F0((__int64 *)&v11, v4);
  if ( v11 )
  {
    v8 = (**v11)(v11, &stru_180620D38, a2);
    v5 = v8;
    if ( v8 >= 0 )
    {
      v5 = 0;
      goto LABEL_9;
    }
    v6 = v8;
    v7 = 2194;
  }
  else
  {
    v5 = -2147024882;
    v6 = -2147024882;
    v7 = 2193;
  }
  sub_1800D1940((int)retaddr, v7, (int)"shell\\shell32\\pinnedlist.cpp", v6);
LABEL_9:
  sub_18001757C((__int64 *)&v11);
  return v5;
}
