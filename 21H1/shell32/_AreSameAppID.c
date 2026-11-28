/*
 * XREFs of _AreSameAppID @ 0x699167D8
 * Callers:
 *     ?FindPinEntryFromAppId@CPinList@@QAEPAVPINENTRY@@PBG_NPAH@Z @ 0x6999F556 (-FindPinEntryFromAppId@CPinList@@QAEPAVPINENTRY@@PBG_NPAH@Z.c)
 * Callees:
 *     ?ILGetHiddenStringAllocW@@YGHPBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PAPAG@Z @ 0x69916D09 (-ILGetHiddenStringAllocW@@YGHPBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PAPAG@Z.c)
 */

BOOL __fastcall AreSameAppID(int a1, const WCHAR *a2)
{
  BOOL v3; // esi
  LPCWCH lpString1; // [esp+8h] [ebp-4h] BYREF

  v3 = 0;
  if ( ILGetHiddenStringAllocW(a1, -1091633123, &lpString1) )
  {
    v3 = CompareStringOrdinal(lpString1, -1, a2, -1, 1) == 2;
    CoTaskMemFree((LPVOID)lpString1);
  }
  return v3;
}
