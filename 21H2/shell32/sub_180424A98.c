/*
 * XREFs of sub_180424A98 @ 0x180424A98
 * Callers:
 *     sub_180425380 @ 0x180425380 (sub_180425380.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802081C4 @ 0x1802081C4 (sub_1802081C4.c)
 *     sub_180424BE8 @ 0x180424BE8 (sub_180424BE8.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180424A98(_QWORD *a1)
{
  LPVOID v2; // rax
  unsigned int v3; // edi
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 (__fastcall ***v7)(_QWORD, const IID *, _QWORD *); // [rsp+30h] [rbp+8h] BYREF
  LPVOID v8; // [rsp+38h] [rbp+10h]
  LPVOID v9; // [rsp+40h] [rbp+18h]

  *a1 = 0LL;
  v2 = sub_180114470(0xA8uLL);
  v8 = v2;
  v7 = (__int64 (__fastcall ***)(_QWORD, const IID *, _QWORD *))v2;
  if ( v2 )
  {
    v9 = v2;
    v4 = sub_180424BE8(v2);
    v7 = 0LL;
    sub_1802081C4((__int64 *)&v7, v4);
    v8 = 0LL;
    v5 = (__int64)v7;
    v3 = (**v7)(v7, &iid, a1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
