/*
 * XREFs of sub_18033EAB4 @ 0x18033EAB4
 * Callers:
 *     sub_18033EB58 @ 0x18033EB58 (sub_18033EB58.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180206688 @ 0x180206688 (sub_180206688.c)
 *     sub_1802081C4 @ 0x1802081C4 (sub_1802081C4.c)
 */

__int64 __fastcall sub_18033EAB4(_QWORD *a1, _DWORD *a2, int *a3)
{
  LPVOID v6; // rax
  unsigned int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // rcx
  int v10; // edx
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = sub_180114470(0xF0uLL);
  if ( v6 )
  {
    v8 = sub_180206688((__int64)v6);
    v12 = 0LL;
    sub_1802081C4(&v12, v8);
    v9 = v12;
    v10 = *a3;
    *(_DWORD *)(v12 + 156) = *a2;
    *(_DWORD *)(v9 + 152) = v10;
    v7 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v9)(v9, &iid, a1);
    sub_18001757C(&v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
