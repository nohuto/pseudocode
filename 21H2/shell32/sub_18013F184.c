/*
 * XREFs of sub_18013F184 @ 0x18013F184
 * Callers:
 *     sub_180140110 @ 0x180140110 (sub_180140110.c)
 * Callees:
 *     sub_180143888 @ 0x180143888 (sub_180143888.c)
 *     sub_180144854 @ 0x180144854 (sub_180144854.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18013F184(_QWORD *a1)
{
  __int64 v2; // rdx
  _QWORD *v3; // rcx

  *a1 = &off_1805CF278;
  v2 = a1[16];
  if ( v2 )
  {
    sub_180143888(a1[15]);
    sub_180144854(a1[16]);
    a1[16] = 0LL;
  }
  v3 = (_QWORD *)a1[54];
  if ( v3 )
  {
    LOBYTE(v2) = v3 != a1 + 47;
    (*(void (__fastcall **)(_QWORD *, __int64))(*v3 + 32LL))(v3, v2);
    a1[54] = 0LL;
  }
  return sub_18013F660(a1);
}
