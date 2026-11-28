/*
 * XREFs of sub_180231EE8 @ 0x180231EE8
 * Callers:
 *     sub_180239F94 @ 0x180239F94 (sub_180239F94.c)
 *     sub_1804C1A44 @ 0x1804C1A44 (sub_1804C1A44.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180206688 @ 0x180206688 (sub_180206688.c)
 *     sub_1802081C4 @ 0x1802081C4 (sub_1802081C4.c)
 */

__int64 __fastcall sub_180231EE8(_QWORD *a1, int *a2)
{
  unsigned int v4; // edi
  LPVOID v5; // rax
  __int64 v6; // rax
  int v7; // ecx
  _DWORD *v8; // rbx
  _DWORD *v10; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  *a1 = 0LL;
  v5 = sub_180114470(0xF0uLL);
  if ( v5 )
  {
    v6 = sub_180206688((__int64)v5);
    v10 = 0LL;
    sub_1802081C4((__int64 *)&v10, v6);
    v7 = *a2;
    v8 = v10;
    v10[39] = v7;
    v8[38] = 0;
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v8 + 8LL))(v8);
    *a1 = v8;
    sub_18001757C((__int64 *)&v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
