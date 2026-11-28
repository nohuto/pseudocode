/*
 * XREFs of Fl68PnpEvent @ 0x1C00859E0
 * Callers:
 *     <none>
 * Callees:
 *     FlPnpEvent @ 0x1C0085A20 (FlPnpEvent.c)
 */

__int64 __fastcall Fl68PnpEvent(__int64 a1, __int64 a2)
{
  if ( a1 )
    return FlPnpEvent();
  if ( *(_DWORD *)(a2 + 8) == 6 )
    byte_1C0200A18 = 1;
  return 0LL;
}
