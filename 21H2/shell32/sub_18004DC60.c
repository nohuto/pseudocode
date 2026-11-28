/*
 * XREFs of sub_18004DC60 @ 0x18004DC60
 * Callers:
 *     sub_18004D7A0 @ 0x18004D7A0 (sub_18004D7A0.c)
 *     sub_180555BA0 @ 0x180555BA0 (sub_180555BA0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18004DC60(__int64 a1, IUnknown *a2)
{
  IUnknown **v2; // rbx

  v2 = (IUnknown **)(a1 + 8);
  if ( a2 != *(IUnknown **)(a1 + 8) )
  {
    IUnknown_Set((IUnknown **)(a1 + 8), a2);
    IUnknown_GetWindow(*v2, (HWND *)(a1 + 80));
  }
  return 0LL;
}
