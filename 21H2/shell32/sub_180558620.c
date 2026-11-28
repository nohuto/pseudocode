/*
 * XREFs of sub_180558620 @ 0x180558620
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18055977C @ 0x18055977C (sub_18055977C.c)
 */

__int64 __fastcall sub_180558620(__int64 a1, unsigned int a2)
{
  __int64 v3; // rcx

  if ( a2 <= 1 )
  {
    sub_18055977C(a1 - 136);
    v3 = *(_QWORD *)(a1 + 40);
    if ( v3 )
LABEL_8:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 72LL))(v3);
  }
  else if ( a2 == 2 )
  {
    sub_18055977C(a1 - 136);
  }
  else if ( a2 <= 5 )
  {
    v3 = *(_QWORD *)(a1 + 40);
    if ( v3 )
      goto LABEL_8;
  }
  return 0LL;
}
