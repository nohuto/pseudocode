/*
 * XREFs of ?IsMsResourceUri@StartScreen@UI@Internal@Windows@@YG_NPBG@Z @ 0x100B22B5
 * Callers:
 *     ?FormatMrtResourceString@StartScreen@UI@Internal@Windows@@YGJPBG0PAPAG@Z @ 0x100B2224 (-FormatMrtResourceString@StartScreen@UI@Internal@Windows@@YGJPBG0PAPAG@Z.c)
 * Callees:
 *     <none>
 */

bool __thiscall Windows::Internal::UI::StartScreen::IsMsResourceUri(const WCHAR *ecx0)
{
  return ecx0 && CompareStringOrdinal(ecx0, 12, L"ms-resource:", 12, 1) == 2;
}
