/*
 * XREFs of sub_1804F48C0 @ 0x1804F48C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804F5580 @ 0x1804F5580 (sub_1804F5580.c)
 */

__int64 __fastcall sub_1804F48C0(__int64 a1, IUnknown *a2)
{
  IUnknown **v2; // rbx
  unsigned int v5; // esi

  v2 = (IUnknown **)(a1 + 304);
  v5 = 0;
  ConnectToConnectionPoint(0LL, &riidEvent, 0, *(IUnknown **)(a1 + 304), (DWORD *)(a1 + 312), 0LL);
  IUnknown_Set(v2, a2);
  if ( *v2 )
    return (unsigned int)sub_1804F5580(a1);
  return v5;
}
