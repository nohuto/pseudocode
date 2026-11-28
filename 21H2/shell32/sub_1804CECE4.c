/*
 * XREFs of sub_1804CECE4 @ 0x1804CECE4
 * Callers:
 *     sub_1804CCCF0 @ 0x1804CCCF0 (sub_1804CCCF0.c)
 * Callees:
 *     sub_180055704 @ 0x180055704 (sub_180055704.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804CECE4(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5, _QWORD *a6)
{
  __int64 *v10; // rax
  __int64 v11; // rdx
  __int64 *v12; // rbx
  int v13; // edi
  unsigned __int64 v14; // r9

  *a6 = 0LL;
  v10 = (__int64 *)sub_180114470(0x40uLL);
  v12 = v10;
  if ( v10 )
  {
    *((_DWORD *)v10 + 2) = 1;
    v10[2] = a1;
    *((_DWORD *)v10 + 6) = a2;
    v10[4] = 0LL;
    *v10 = (__int64)&off_1805F0560;
    v10[5] = a3;
    v10[6] = 0LL;
    v10[7] = 0LL;
    _InterlockedAdd((volatile signed __int32 *)(v10[5] + 88), 1u);
  }
  else
  {
    v12 = 0LL;
  }
  if ( v12 )
  {
    v14 = -1LL;
    do
      ++v14;
    while ( *(_WORD *)(a4 + 2 * v14) );
    v13 = sub_180055704(1LL, v11, a4, v14, 1LL, v12 + 6);
    if ( v13 >= 0 )
      v13 = (*(__int64 (__fastcall **)(__int64 *, const IID *, _QWORD *))*v12)(v12, &stru_180622B88, a6);
    (*(void (__fastcall **)(__int64 *))(*v12 + 16))(v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v13;
}
