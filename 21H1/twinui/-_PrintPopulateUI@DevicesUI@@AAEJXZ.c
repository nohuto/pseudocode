/*
 * XREFs of ?_PrintPopulateUI@DevicesUI@@AAEJXZ @ 0x10403FE8
 * Callers:
 *     ?_PopulateUI@DevicesUI@@EAEJPAUIUnknown@@@Z @ 0x10403C60 (-_PopulateUI@DevicesUI@@EAEJPAUIUnknown@@@Z.c)
 * Callees:
 *     _WPP_SF_@16 @ 0x101CDC5A (_WPP_SF_@16.c)
 */

int __thiscall DevicesUI::_PrintPopulateUI(DevicesUI *this)
{
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
  {
    WPP_SF_(
      10,
      (int)&WPP_b146514184c137c8b4d3bfdb7fae97ce_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 24),
      *((_DWORD *)WPP_GLOBAL_Control + 25));
  }
  return 0;
}
