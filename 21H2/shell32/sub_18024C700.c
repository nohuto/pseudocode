/*
 * XREFs of sub_18024C700 @ 0x18024C700
 * Callers:
 *     sub_18024C990 @ 0x18024C990 (sub_18024C990.c)
 *     sub_18024CA50 @ 0x18024CA50 (sub_18024CA50.c)
 * Callees:
 *     sub_1800483C8 @ 0x1800483C8 (sub_1800483C8.c)
 *     memmove @ 0x180153C93 (memmove.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18024C700(_QWORD *a1, __int64 *a2)
{
  __int64 v2; // r8
  int v3; // edi
  unsigned __int64 v6; // rsi
  __int64 v7; // r8
  __int64 v8; // rcx

  v2 = a1[1];
  v3 = 0;
  v6 = 1LL;
  if ( v2 )
    v6 = v2 + 1;
  if ( v6 <= a1[3] || (v3 = sub_1800483C8(a1, v6), v3 >= 0) )
  {
    v7 = a1[1];
    if ( v7 )
      memmove((void *)(*a1 + 8LL), (const void *)*a1, 8 * v7);
    a1[1] = v6;
    if ( *a1 )
    {
      v8 = *a2;
      *(_QWORD *)*a1 = *a2;
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
    }
  }
  return (unsigned int)v3;
}
