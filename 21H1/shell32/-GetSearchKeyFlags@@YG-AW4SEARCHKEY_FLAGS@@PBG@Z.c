/*
 * XREFs of ?GetSearchKeyFlags@@YG?AW4SEARCHKEY_FLAGS@@PBG@Z @ 0x69CF51BE
 * Callers:
 *     ?IsCompletedWithEditDistance@CSearchHistoryString@@QBE_NPBGABV1@PAH@Z @ 0x69CABCE3 (-IsCompletedWithEditDistance@CSearchHistoryString@@QBE_NPBGABV1@PAH@Z.c)
 *     ?CreateSearchKey@@YGJPBGK0PAEKPAK@Z @ 0x69CF4F61 (-CreateSearchKey@@YGJPBGK0PAEKPAK@Z.c)
 * Callees:
 *     ?GetSystemDiacriticSensitivity@@YGHXZ @ 0x69A5DFB7 (-GetSystemDiacriticSensitivity@@YGHXZ.c)
 *     ?LocaleHasReverseDiacritics@@YG_NPBG@Z @ 0x69CF5208 (-LocaleHasReverseDiacritics@@YG_NPBG@Z.c)
 *     ?_IsLocaleEqual@@YG_NPBGI0@Z @ 0x69CF52E6 (-_IsLocaleEqual@@YG_NPBGI0@Z.c)
 */

int __thiscall GetSearchKeyFlags(const WCHAR *this)
{
  int HasReverseDiacritics; // esi
  const unsigned __int16 *v4; // [esp+0h] [ebp-8h]
  unsigned int v5; // [esp+0h] [ebp-8h]
  unsigned int v6; // [esp+0h] [ebp-8h]
  const unsigned __int16 *v7; // [esp+4h] [ebp-4h]
  const unsigned __int16 *v8; // [esp+4h] [ebp-4h]

  HasReverseDiacritics = LocaleHasReverseDiacritics(v4);
  if ( _IsLocaleEqual(this, v5, v7) || _IsLocaleEqual(this, v6, v8) )
    HasReverseDiacritics |= 2u;
  if ( GetSystemDiacriticSensitivity() )
    return HasReverseDiacritics | 4;
  return HasReverseDiacritics;
}
