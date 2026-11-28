/*
 * XREFs of sub_18024F1D8 @ 0x18024F1D8
 * Callers:
 *     SHELL32_944 @ 0x180251670 (SHELL32_944.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 */

HRESULT __fastcall sub_18024F1D8(IUnknown *punk, IUnknown *punkTarget)
{
  struct IUnknownVtbl *EventW; // rax

  EventW = (struct IUnknownVtbl *)CreateEventW(0LL, 1, 0, 0LL);
  punk[3].lpVtbl = EventW;
  if ( EventW )
    return ConnectToConnectionPoint(
             punk,
             &stru_180626A98,
             1,
             punkTarget,
             (DWORD *)&punk[1].lpVtbl + 1,
             (IConnectionPoint **)&punk[2]);
  else
    return sub_1800B4744();
}
