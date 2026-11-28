/*
 * XREFs of sub_18021E8E0 @ 0x18021E8E0
 * Callers:
 *     sub_18008AA6C @ 0x18008AA6C (sub_18008AA6C.c)
 *     sub_18021CFD4 @ 0x18021CFD4 (sub_18021CFD4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802097F4 @ 0x1802097F4 (sub_1802097F4.c)
 *     sub_18021CD80 @ 0x18021CD80 (sub_18021CD80.c)
 *     sub_180223B5C @ 0x180223B5C (sub_180223B5C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18021E8E0(__int64 a1, __int64 a2, int a3, _QWORD *a4, _QWORD *a5)
{
  int v8; // ebx
  __int64 v9; // rax
  unsigned int v11; // [rsp+40h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-20h] BYREF
  void *v13[2]; // [rsp+50h] [rbp-18h] BYREF

  v13[0] = 0LL;
  v8 = sub_18021CD80(a1, a2, (__int64 *)v13, &v11, &pv);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, LPVOID, _QWORD *, _QWORD, _QWORD *))(**(_QWORD **)(a1 + 536)
                                                                                               + 80LL))(
           *(_QWORD *)(a1 + 536),
           *(_QWORD *)(a1 + 624),
           v11,
           pv,
           a4,
           0LL,
           a5);
    if ( v8 >= 0 )
    {
      v9 = 270LL - *a4;
      if ( *a4 == 270LL )
        v9 = 0x46000000000000C0LL - a4[1];
      if ( !v9 && a3 )
        sub_180223B5C(a1, v11, pv, *a5);
    }
    CoTaskMemFree(pv);
  }
  if ( v13[0] )
    sub_1802097F4(v13);
  return (unsigned int)v8;
}
