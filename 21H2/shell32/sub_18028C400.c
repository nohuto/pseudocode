/*
 * XREFs of sub_18028C400 @ 0x18028C400
 * Callers:
 *     sub_18028DA6C @ 0x18028DA6C (sub_18028DA6C.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180206688 @ 0x180206688 (sub_180206688.c)
 *     sub_1802081C4 @ 0x1802081C4 (sub_1802081C4.c)
 */

__int64 __fastcall sub_18028C400(_QWORD *a1, int *a2)
{
  LPVOID v4; // rax
  unsigned int v5; // ebx
  __int64 v6; // rax
  __int64 v7; // rcx
  int v8; // eax
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = sub_180114470(0xF0uLL);
  if ( v4 )
  {
    v6 = sub_180206688((__int64)v4);
    v10 = 0LL;
    sub_1802081C4(&v10, v6);
    v7 = v10;
    v8 = *a2;
    *(_DWORD *)(v10 + 152) = 0;
    *(_DWORD *)(v7 + 156) = v8;
    v5 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v7)(v7, &iid, a1);
    sub_18001757C(&v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
