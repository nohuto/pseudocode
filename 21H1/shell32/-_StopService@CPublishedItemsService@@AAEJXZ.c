/*
 * XREFs of ?_StopService@CPublishedItemsService@@AAEJXZ @ 0x6996C924
 * Callers:
 *     ?_StartService@CPublishedItemsService@@AAEJXZ @ 0x699677FA (-_StartService@CPublishedItemsService@@AAEJXZ.c)
 *     ?Stop@CPublishedItemsService@@UAGJXZ @ 0x6996C910 (-Stop@CPublishedItemsService@@UAGJXZ.c)
 * Callees:
 *     _WPP_SF_@16 @ 0x69A3552A (_WPP_SF_@16.c)
 */

int __thiscall CPublishedItemsService::_StopService(HWND *this)
{
  if ( this[1] )
  {
    DestroyWindow(this[1]);
    this[1] = 0;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
      WPP_SF_(*((_DWORD *)WPP_GLOBAL_Control + 24), *((_DWORD *)WPP_GLOBAL_Control + 25));
  }
  return 0;
}
