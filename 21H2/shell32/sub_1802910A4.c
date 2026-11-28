/*
 * XREFs of sub_1802910A4 @ 0x1802910A4
 * Callers:
 *     sub_180295C0C @ 0x180295C0C (sub_180295C0C.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     SHELL32_916 @ 0x18001B120 (SHELL32_916.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802913D8 @ 0x1802913D8 (sub_1802913D8.c)
 */

__int64 __fastcall sub_1802910A4(__int64 *a1, int *a2, char *a3, _DWORD *a4)
{
  unsigned int v4; // esi
  LPVOID v9; // rax
  __int64 v10; // rdi
  char v11; // r8
  int v12; // edx
  __int64 v14; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0;
  *a1 = 0LL;
  v9 = sub_180114470(0x78uLL);
  if ( v9 )
  {
    v10 = sub_1802913D8(v9);
    v11 = *a3;
    v12 = *a2;
    *(_DWORD *)(v10 + 64) = *a4;
    v14 = v10;
    *(_DWORD *)(v10 + 60) = v12;
    *(_BYTE *)(v10 + 68) = v11;
    sub_18001757C((__int64 *)(v10 + 72));
    SHELL32_916((_QWORD *)(v10 + 72));
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
    *a1 = v10;
    sub_18001757C(&v14);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
