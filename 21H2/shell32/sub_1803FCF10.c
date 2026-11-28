/*
 * XREFs of sub_1803FCF10 @ 0x1803FCF10
 * Callers:
 *     sub_1804005B0 @ 0x1804005B0 (sub_1804005B0.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802081C4 @ 0x1802081C4 (sub_1802081C4.c)
 *     sub_1803FDFE8 @ 0x1803FDFE8 (sub_1803FDFE8.c)
 *     sub_180404150 @ 0x180404150 (sub_180404150.c)
 */

__int64 __fastcall sub_1803FCF10(_QWORD *a1, _QWORD *a2, _QWORD *a3, int *a4, _QWORD *a5)
{
  LPVOID v9; // rax
  int v10; // edi
  __int64 v11; // rax
  int v12; // r9d
  __int64 v13; // rbx
  __int64 v15; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v9 = sub_180114470(0x48uLL);
  if ( v9 )
  {
    v11 = sub_1803FDFE8(v9);
    v15 = 0LL;
    sub_1802081C4(&v15, v11);
    v12 = *a4;
    v13 = v15;
    v10 = sub_180404150(v15, *a2, *a3, v12, (*a5 + 48LL) & -(__int64)(*a5 != 0LL));
    if ( v10 >= 0 )
      v10 = (**(__int64 (__fastcall ***)(__int64, __int128 *, _QWORD *))v13)(v13, &xmmword_180628DF0, a1);
    if ( v13 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
