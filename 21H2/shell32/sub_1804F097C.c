/*
 * XREFs of sub_1804F097C @ 0x1804F097C
 * Callers:
 *     sub_1804F5650 @ 0x1804F5650 (sub_1804F5650.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804EE9E0 @ 0x1804EE9E0 (sub_1804EE9E0.c)
 *     sub_1804EEFB4 @ 0x1804EEFB4 (sub_1804EEFB4.c)
 */

__int64 __fastcall sub_1804F097C(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v7; // esi
  _DWORD *v8; // rax
  _DWORD *v9; // rbx

  if ( !a3 )
    return 2147500035LL;
  *a3 = 0LL;
  v7 = -2147024882;
  v8 = sub_1800B8AC0(0x160uLL);
  v9 = v8;
  if ( v8 )
  {
    v8[2] = 0;
    *(_QWORD *)v8 = off_1805F1270;
    sub_1804EE9E0((_QWORD *)v8 + 2, a1);
    _InterlockedIncrement(&dword_180703218);
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v7 = (**(__int64 (__fastcall ***)(_DWORD *, __int64, _QWORD *))v9)(v9, a2, a3);
    if ( v7 )
      sub_1804EEFB4(v9);
  }
  return v7;
}
