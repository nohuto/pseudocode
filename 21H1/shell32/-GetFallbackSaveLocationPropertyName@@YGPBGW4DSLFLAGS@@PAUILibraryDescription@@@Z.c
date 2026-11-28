/*
 * XREFs of ?GetFallbackSaveLocationPropertyName@@YGPBGW4DSLFLAGS@@PAUILibraryDescription@@@Z @ 0x69C1406A
 * Callers:
 *     ?GetDefaultSaveLocation@@YGJW4DSLFLAGS@@PAUILibraryDescription@@ABU_GUID@@PAPAX@Z @ 0x69C13D14 (-GetDefaultSaveLocation@@YGJW4DSLFLAGS@@PAUILibraryDescription@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?DoesCurrentUserOwnLibrary@@YGHPAUILibraryDescription@@@Z @ 0x69C139BA (-DoesCurrentUserOwnLibrary@@YGHPAUILibraryDescription@@@Z.c)
 */

const wchar_t *__fastcall GetFallbackSaveLocationPropertyName(int a1, void *a2)
{
  if ( a1 == 2 || a1 == 1 && DoesCurrentUserOwnLibrary(a2) )
    return L"IsFallbackSaveLocation";
  else
    return L"IsFallbackNonOwnerSaveLocation";
}
