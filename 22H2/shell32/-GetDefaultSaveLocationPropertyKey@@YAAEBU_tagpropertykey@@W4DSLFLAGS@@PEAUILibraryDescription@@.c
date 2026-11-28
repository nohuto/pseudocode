/*
 * XREFs of ?GetDefaultSaveLocationPropertyKey@@YAAEBU_tagpropertykey@@W4DSLFLAGS@@PEAUILibraryDescription@@@Z @ 0x1804643F4
 * Callers:
 *     ?GetDefaultSaveLocation@@YAJW4DSLFLAGS@@PEAUILibraryDescription@@AEBU_GUID@@PEAPEAX@Z @ 0x180464040 (-GetDefaultSaveLocation@@YAJW4DSLFLAGS@@PEAUILibraryDescription@@AEBU_GUID@@PEAPEAX@Z.c)
 *     SetLocationDefaultSaveProperty @ 0x180520744 (SetLocationDefaultSaveProperty.c)
 * Callees:
 *     ?DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z @ 0x180463A44 (-DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z.c)
 */

const PROPERTYKEY *__fastcall GetDefaultSaveLocationPropertyKey(int a1, struct ILibraryDescription *a2)
{
  if ( a1 == 2 || a1 == 1 && DoesCurrentUserOwnLibrary(a2) )
    return &PKEY_IsDefaultSaveLocation;
  else
    return &PKEY_IsDefaultNonOwnerSaveLocation;
}
