/*
 * XREFs of sub_1801E2AE8 @ 0x1801E2AE8
 * Callers:
 *     sub_1801E2BD0 @ 0x1801E2BD0 (sub_1801E2BD0.c)
 *     sub_1801E2BF0 @ 0x1801E2BF0 (sub_1801E2BF0.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E3BE8 @ 0x1801E3BE8 (sub_1801E3BE8.c)
 */

__int64 __fastcall sub_1801E2AE8(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v6; // edi
  _QWORD *v7; // rbx
  int v8; // r8d
  int v9; // eax

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = sub_180114470(0x48uLL);
  if ( v7 )
  {
    v8 = *(_DWORD *)(a1 + 32);
    v9 = *(_DWORD *)(a1 + 28);
    *v7 = off_1805D5AE0;
    v7[1] = off_1805D5B30;
    v7[2] = off_1805D5B68;
    *((_DWORD *)v7 + 6) = 1;
    *((_DWORD *)v7 + 7) = v9;
    *((_DWORD *)v7 + 8) = v8;
    v7[5] = 0LL;
    v7[6] = 0LL;
    v7[7] = 0LL;
    v7[8] = 0LL;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v6 = sub_1801E3BE8(a1, v7);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD *))*v7)(v7, a2, a3);
    (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
  }
  return (unsigned int)v6;
}
