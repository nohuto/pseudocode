/*
 * XREFs of sub_1800D813C @ 0x1800D813C
 * Callers:
 *     sub_1800D81A4 @ 0x1800D81A4 (sub_1800D81A4.c)
 * Callees:
 *     sub_1800D8070 @ 0x1800D8070 (sub_1800D8070.c)
 */

__int64 __fastcall sub_1800D813C(__int64 a1, const ITEMIDLIST *a2, IUnknown *a3)
{
  HRESULT FreeThreadedMarshaler; // edi

  FreeThreadedMarshaler = CoCreateFreeThreadedMarshaler((LPUNKNOWN)a1, (LPUNKNOWN *)(a1 + 24));
  if ( FreeThreadedMarshaler >= 0 )
  {
    if ( a2 )
      return (unsigned int)sub_1800D8070(a1 + 8, a2);
    else
      IUnknown_Set((IUnknown **)(a1 + 40), a3);
  }
  return (unsigned int)FreeThreadedMarshaler;
}
