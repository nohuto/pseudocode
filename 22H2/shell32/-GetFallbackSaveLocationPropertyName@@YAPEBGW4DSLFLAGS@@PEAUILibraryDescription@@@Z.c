/*
 * XREFs of ?GetFallbackSaveLocationPropertyName@@YAPEBGW4DSLFLAGS@@PEAUILibraryDescription@@@Z @ 0x18046442C
 * Callers:
 *     ?GetDefaultSaveLocation@@YAJW4DSLFLAGS@@PEAUILibraryDescription@@AEBU_GUID@@PEAPEAX@Z @ 0x180464040 (-GetDefaultSaveLocation@@YAJW4DSLFLAGS@@PEAUILibraryDescription@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z @ 0x180463A44 (-DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z.c)
 */

const wchar_t *__fastcall GetFallbackSaveLocationPropertyName(int a1, struct ILibraryDescription *a2)
{
  if ( a1 == 2 || a1 == 1 && DoesCurrentUserOwnLibrary(a2) )
    return L"IsFallbackSaveLocation";
  else
    return L"IsFallbackNonOwnerSaveLocation";
}
