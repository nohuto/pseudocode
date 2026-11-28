/*
 * XREFs of sub_18052FD50 @ 0x18052FD50
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805309D0 @ 0x1805309D0 (sub_1805309D0.c)
 */

__int64 __fastcall sub_18052FD50(__int64 a1, _QWORD *a2, __int64 a3, unsigned int a4, int a5, void *a6)
{
  int v10; // r10d
  __int64 v11; // rax
  __int64 v12; // rax

  memset(a6, 0, 4LL * a4);
  v10 = -2147352575;
  v11 = -*a2;
  if ( !*a2 )
    v11 = -a2[1];
  if ( !v11 )
    goto LABEL_7;
  v12 = 0x11CF3C3D618736E0LL - *a2;
  if ( *a2 == 0x11CF3C3D618736E0LL )
    v12 = 0x719B3800AA000C81LL - a2[1];
  if ( !v12 )
  {
LABEL_7:
    v10 = 0;
    if ( !*(_QWORD *)(a1 + 32) )
      v10 = sub_1805309D0(a1 + 32);
    if ( v10 >= 0 )
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, void *))(**(_QWORD **)(a1 + 32) + 80LL))(
                             *(_QWORD *)(a1 + 32),
                             a3,
                             a4,
                             a6);
  }
  return (unsigned int)v10;
}
