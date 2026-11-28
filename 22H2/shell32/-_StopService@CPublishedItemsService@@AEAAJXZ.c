/*
 * XREFs of ?_StopService@CPublishedItemsService@@AEAAJXZ @ 0x1800D70D0
 * Callers:
 *     ?_StartService@CPublishedItemsService@@AEAAJXZ @ 0x1800D1D54 (-_StartService@CPublishedItemsService@@AEAAJXZ.c)
 *     ?Stop@CPublishedItemsService@@UEAAJXZ @ 0x1800D70C0 (-Stop@CPublishedItemsService@@UEAAJXZ.c)
 * Callees:
 *     WPP_SF_ @ 0x1801FACFC (WPP_SF_.c)
 */

__int64 __fastcall CPublishedItemsService::_StopService(CPublishedItemsService *this)
{
  HWND v2; // rcx

  v2 = (HWND)*((_QWORD *)this + 1);
  if ( v2 )
  {
    DestroyWindow(v2);
    *((_QWORD *)this + 1) = 0LL;
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 13LL, &WPP_3583af3cfb7034e73bd7198dc638b6eb_Traceguids);
    }
  }
  return 0LL;
}
