/*
 * XREFs of ?GetDefaultSaveLocationPropertyKey@@YGABU_tagpropertykey@@W4DSLFLAGS@@PAUILibraryDescription@@@Z @ 0x69C14049
 * Callers:
 *     ?GetDefaultSaveLocation@@YGJW4DSLFLAGS@@PAUILibraryDescription@@ABU_GUID@@PAPAX@Z @ 0x69C13D14 (-GetDefaultSaveLocation@@YGJW4DSLFLAGS@@PAUILibraryDescription@@ABU_GUID@@PAPAX@Z.c)
 *     _SetLocationDefaultSaveProperty@16 @ 0x69CA5CDD (_SetLocationDefaultSaveProperty@16.c)
 * Callees:
 *     ?DoesCurrentUserOwnLibrary@@YGHPAUILibraryDescription@@@Z @ 0x69C139BA (-DoesCurrentUserOwnLibrary@@YGHPAUILibraryDescription@@@Z.c)
 */

const PROPERTYKEY *__fastcall GetDefaultSaveLocationPropertyKey(int a1, void *a2)
{
  if ( a1 == 2 || a1 == 1 && DoesCurrentUserOwnLibrary(a2) )
    return &PKEY_IsDefaultSaveLocation;
  else
    return &PKEY_IsDefaultNonOwnerSaveLocation;
}
