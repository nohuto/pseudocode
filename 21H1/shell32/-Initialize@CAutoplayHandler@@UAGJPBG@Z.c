/*
 * XREFs of ?Initialize@CAutoplayHandler@@UAGJPBG@Z @ 0x69B4F560
 * Callers:
 *     <none>
 * Callees:
 *     ?InitializeLegacy@CAutoplayHandler@@UAGJK@Z @ 0x69B4FA70 (-InitializeLegacy@CAutoplayHandler@@UAGJK@Z.c)
 *     ?_Cleanup@CAutoplayHandler@@AAEXXZ @ 0x69B51660 (-_Cleanup@CAutoplayHandler@@AAEXXZ.c)
 */

int __stdcall CAutoplayHandler::Initialize(CAutoplayHandler *this, LPCWCH lpString2)
{
  CAutoplayHandler::_Cleanup(this);
  if ( CompareStringOrdinal(L"MSLegacyAudioCDHandler", -1, lpString2, -1, 1) == 2 )
    return CAutoplayHandler::InitializeLegacy(this, 2u);
  if ( CompareStringOrdinal(L"MSLegacyDVDHandler", -1, lpString2, -1, 1) == 2 )
    return CAutoplayHandler::InitializeLegacy(this, 4u);
  return CAutoplayHandler::InitializeStatic(this, lpString2);
}
