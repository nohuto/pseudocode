/*
 * XREFs of sub_1802F3830 @ 0x1802F3830
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802F3AC8 @ 0x1802F3AC8 (sub_1802F3AC8.c)
 *     sub_1802F3B44 @ 0x1802F3B44 (sub_1802F3B44.c)
 */

__int64 __fastcall sub_1802F3830(__int64 a1)
{
  bool v1; // zf
  IUnknown *v2; // rcx

  v1 = *(_DWORD *)(a1 + 36) == 0;
  v2 = *(IUnknown **)(a1 + 24);
  if ( v1 )
    sub_1802F3AC8(v2);
  else
    sub_1802F3B44(v2);
  return 0LL;
}
