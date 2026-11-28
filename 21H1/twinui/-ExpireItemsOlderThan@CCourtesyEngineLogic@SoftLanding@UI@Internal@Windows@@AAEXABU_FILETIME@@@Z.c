/*
 * XREFs of ?ExpireItemsOlderThan@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AAEXABU_FILETIME@@@Z @ 0x103A2985
 * Callers:
 *     ?GetState@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UAG?AW4CourtesyEngineState@2345@XZ @ 0x103A29D0 (-GetState@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UAG-AW4CourtesyEngineState@2345@.c)
 *     ?SaveItemTimesToRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AAEJXZ @ 0x103A2DDE (-SaveItemTimesToRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::ExpireItemsOlderThan(
        Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *this,
        const struct _FILETIME *lpFileTime2)
{
  int v3; // edx
  FILETIME FileTime1; // [esp+4h] [ebp-8h] BYREF

  while ( 1 )
  {
    v3 = *((_DWORD *)this + 14);
    if ( !v3 )
      break;
    FileTime1 = *(FILETIME *)(*((_DWORD *)this + 13) + 8 * v3 - 8);
    if ( CompareFileTime(&FileTime1, lpFileTime2) > 0 )
      break;
    --*((_DWORD *)this + 14);
  }
}
