/*
 * XREFs of sub_1802563D0 @ 0x1802563D0
 * Callers:
 *     sub_1802BA3D0 @ 0x1802BA3D0 (sub_1802BA3D0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802563D0(__int64 a1, __int64 a2)
{
  _DWORD *v2; // r8
  unsigned int v3; // r10d
  unsigned int v4; // r9d
  __int64 v5; // rcx

  v2 = (_DWORD *)(a1 + 96);
  v3 = 0;
  v4 = 1;
  do
  {
    if ( *((_WORD *)v2 - 12) == *(_WORD *)a2 && (*v2 & *(_DWORD *)(a2 + 24)) != 0 && *(v2 - 2) == *(_DWORD *)(a2 + 16) )
      return 0LL;
    ++v3;
    v2 += 8;
  }
  while ( v3 < 0x24 );
  v5 = *(_QWORD *)(a1 + 40);
  if ( v5 )
    return (*(unsigned int (__fastcall **)(__int64, __int64, _DWORD *, __int64))(*(_QWORD *)v5 + 40LL))(v5, a2, v2, 1LL);
  return v4;
}
