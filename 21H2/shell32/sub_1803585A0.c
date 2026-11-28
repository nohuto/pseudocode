/*
 * XREFs of sub_1803585A0 @ 0x1803585A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803585A0(__int64 a1)
{
  IUnknown **v1; // rbx

  v1 = (IUnknown **)(a1 + 376);
  IUnknown_Set((IUnknown **)(a1 + 376), *(IUnknown **)(a1 + 368));
  return sub_180355448(a1, *v1);
}
