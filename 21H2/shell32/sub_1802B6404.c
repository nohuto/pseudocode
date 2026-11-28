/*
 * XREFs of sub_1802B6404 @ 0x1802B6404
 * Callers:
 *     SHELL32_927 @ 0x1802B80B0 (SHELL32_927.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802B64F4 @ 0x1802B64F4 (sub_1802B64F4.c)
 */

__int64 __fastcall sub_1802B6404(_QWORD *a1, __int64 *a2, int *a3, __int64 *a4)
{
  LPVOID v8; // rax
  unsigned int v9; // edi
  __int64 v10; // rax
  __int64 v11; // rbp
  __int64 v12; // rbx
  __int64 v13; // rdi
  int v14; // esi
  __int64 v15; // rcx

  *a1 = 0LL;
  v8 = sub_180114470(0x70uLL);
  if ( v8 )
  {
    v10 = sub_1802B64F4(v8);
    v11 = *a4;
    v12 = v10;
    v13 = *a2;
    v14 = *a3;
    *(_DWORD *)(v10 + 104) = 2;
    v15 = *(_QWORD *)(v10 + 48);
    if ( v15 != v13 )
    {
      if ( v13 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
        v15 = *(_QWORD *)(v12 + 48);
      }
      *(_QWORD *)(v12 + 48) = v13;
      if ( v15 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    *(_DWORD *)(v12 + 56) = v14;
    *(_QWORD *)(v12 + 96) = v11;
    v9 = (**(__int64 (__fastcall ***)(__int64, __int128 *, _QWORD *))v12)(v12, &xmmword_180629900, a1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v9;
}
