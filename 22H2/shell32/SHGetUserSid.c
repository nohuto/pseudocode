/*
 * XREFs of SHGetUserSid @ 0x1800696A8
 * Callers:
 *     QueryUserAssocAndVerifyHash @ 0x180068304 (QueryUserAssocAndVerifyHash.c)
 *     ?_SetUserChoiceAndHash@@YAJPEBG0@Z @ 0x18008FA90 (-_SetUserChoiceAndHash@@YAJPEBG0@Z.c)
 *     TryToResetToRecommendedApp @ 0x1800927B0 (TryToResetToRecommendedApp.c)
 *     ?_GetRecycleBinSecurityDescriptor@@YAJPEAPEAX@Z @ 0x180094B50 (-_GetRecycleBinSecurityDescriptor@@YAJPEAPEAX@Z.c)
 *     ?GetRecycleBinPath@@YAJPEBGPEAG_K@Z @ 0x180094F68 (-GetRecycleBinPath@@YAJPEBGPEAG_K@Z.c)
 *     ?_HasPublishedItems@CPublishedItemsService@@AEAA_NXZ @ 0x1800D1DFC (-_HasPublishedItems@CPublishedItemsService@@AEAA_NXZ.c)
 *     ?TagLibraryWithUserSID@@YAJPEAUILibraryDescription@@W4TLWUSFLAGS@@@Z @ 0x180278F00 (-TagLibraryWithUserSID@@YAJPEAUILibraryDescription@@W4TLWUSFLAGS@@@Z.c)
 *     ComputeUserHash @ 0x1802A7F20 (ComputeUserHash.c)
 *     ?ComputeUserHash@@YAJPEBGPEAPEAG@Z @ 0x180408BEC (-ComputeUserHash@@YAJPEBGPEAPEAG@Z.c)
 *     ?DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z @ 0x180463A44 (-DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z.c)
 *     ?SHIsAccountGuest@@YAHPEBG@Z @ 0x18052B9D0 (-SHIsAccountGuest@@YAHPEBG@Z.c)
 * Callees:
 *     ??$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z @ 0x180069718 (--$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z.c)
 *     ResultFromKnownLastError @ 0x18006C45C (ResultFromKnownLastError.c)
 */

__int64 __fastcall SHGetUserSid(void *a1, LPWSTR *a2)
{
  int Error; // ebx
  LPWSTR *v4; // rdx
  HLOCAL v5; // rdi
  HLOCAL hMem; // [rsp+30h] [rbp+8h] BYREF

  hMem = a1;
  *a2 = 0LL;
  Error = SHQueryToken<_TOKEN_USER>(a1, a2, 0LL, &hMem);
  if ( Error >= 0 )
  {
    v4 = a2;
    v5 = hMem;
    if ( !ConvertSidToStringSidW(*(PSID *)hMem, v4) )
      Error = ResultFromKnownLastError();
    LocalFree(v5);
  }
  return (unsigned int)Error;
}
