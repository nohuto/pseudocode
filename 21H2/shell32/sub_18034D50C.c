/*
 * XREFs of sub_18034D50C @ 0x18034D50C
 * Callers:
 *     sub_18034E1A0 @ 0x18034E1A0 (sub_18034E1A0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802081C4 @ 0x1802081C4 (sub_1802081C4.c)
 *     sub_18034D99C @ 0x18034D99C (sub_18034D99C.c)
 *     sub_18034F0A8 @ 0x18034F0A8 (sub_18034F0A8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18034D50C(_QWORD *a1)
{
  LPVOID v2; // rax
  int v3; // edi
  __int64 v4; // rax
  __int64 (__fastcall ***v5)(_QWORD, const IID *, _QWORD *); // rbx
  __int64 (__fastcall ***v7)(_QWORD, const IID *, _QWORD *); // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+38h] [rbp+10h]

  *a1 = 0LL;
  v2 = sub_180114470(0x50uLL);
  if ( v2 )
  {
    v4 = sub_18034D99C(v2);
    v7 = 0LL;
    sub_1802081C4((__int64 *)&v7, v4);
    v8 = 0LL;
    v5 = v7;
    v3 = sub_18034F0A8(v7);
    if ( v3 >= 0 )
      v3 = (**v5)(v5, &iid, a1);
    sub_18001757C((__int64 *)&v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
