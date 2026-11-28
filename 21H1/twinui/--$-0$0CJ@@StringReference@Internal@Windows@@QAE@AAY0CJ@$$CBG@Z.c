/*
 * XREFs of ??$?0$0CJ@@StringReference@Internal@Windows@@QAE@AAY0CJ@$$CBG@Z @ 0x100B3E98
 * Callers:
 *     ?CheckStateRepositoryForIsGameFromAppId@IsGameManager@@AAEJPBGPA_NPAU_GUID@@PAK@Z @ 0x100AA312 (-CheckStateRepositoryForIsGameFromAppId@IsGameManager@@AAEJPBGPA_NPAU_GUID@@PAK@Z.c)
 *     ?PackageContainsCentennialApp@CApplicationPreLaunch@@AAEJPBGPAH@Z @ 0x100B29D6 (-PackageContainsCentennialApp@CApplicationPreLaunch@@AAEJPBGPAH@Z.c)
 *     ?GetKGLLocationForApp@IsGameManager@@AAEJPBG0PAVString@Internal@Windows@@@Z @ 0x100B548F (-GetKGLLocationForApp@IsGameManager@@AAEJPBG0PAVString@Internal@Windows@@@Z.c)
 * Callees:
 *     <none>
 */

HSTRING *__thiscall Windows::Internal::StringReference::StringReference(
        HSTRING *string,
        const unsigned __int16 (*a2)[41])
{
  if ( WindowsCreateStringReference(
         L"Windows.Internal.StateRepository.Package",
         0x28u,
         (HSTRING_HEADER *)(string + 1),
         string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0);
  return string;
}
