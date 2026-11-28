/*
 * XREFs of sub_18005B4D0 @ 0x18005B4D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005B518 @ 0x18005B518 (sub_18005B518.c)
 */

__int64 __fastcall sub_18005B4D0(__int64 a1, IUnknown *a2)
{
  if ( !a2 )
    sub_18005B518(*(_QWORD *)(a1 + 200));
  IUnknown_Set((IUnknown **)(a1 + 8), a2);
  return 0LL;
}
