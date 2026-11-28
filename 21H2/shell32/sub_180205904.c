/*
 * XREFs of sub_180205904 @ 0x180205904
 * Callers:
 *     sub_1802059B0 @ 0x1802059B0 (sub_1802059B0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180206688 @ 0x180206688 (sub_180206688.c)
 *     sub_1802081C4 @ 0x1802081C4 (sub_1802081C4.c)
 */

__int64 __fastcall sub_180205904(_QWORD *a1, _DWORD *a2, int *a3)
{
  unsigned int v5; // edi
  LPVOID v7; // rax
  __int64 v8; // rax
  int v9; // edx
  _DWORD *v10; // rbx
  _DWORD *v12; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0;
  *a1 = 0LL;
  v7 = sub_180114470(0xF0uLL);
  if ( v7 )
  {
    v8 = sub_180206688(v7);
    v12 = 0LL;
    sub_1802081C4(&v12, v8);
    v9 = *a3;
    v10 = v12;
    v12[39] = *a2;
    v10[38] = v9;
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v10 + 8LL))(v10);
    *a1 = v10;
    sub_18001757C((__int64 *)&v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
