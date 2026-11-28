/*
 * XREFs of ?IsLibraryLocationOwnedByAnotherMachine@@YGHPAUILocationDescription@@@Z @ 0x69A416D5
 * Callers:
 *     ?GetAccessibleLibraryLocationCount@@YGJPAUILibraryDescription@@PAK@Z @ 0x69A3E626 (-GetAccessibleLibraryLocationCount@@YGJPAUILibraryDescription@@PAK@Z.c)
 *     ?GetUnsupportedPropFromLibrary@@YG?AW4NONINDEXEDPROP@@PAUILibraryDescription@@@Z @ 0x69AAFC77 (-GetUnsupportedPropFromLibrary@@YG-AW4NONINDEXEDPROP@@PAUILibraryDescription@@@Z.c)
 *     ?CreateScopeFromLibraryDescription@@YGJPAUILibraryDescription@@PAUIShellItem@@1W4LIBRARY_SCOPE_FLAGS@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PBGPAPAUIScope@@@Z @ 0x69B42568 (-CreateScopeFromLibraryDescription@@YGJPAUILibraryDescription@@PAUIShellItem@@1W4LIBRARY_SCOPE_F.c)
 *     ?s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SGKPAX@Z @ 0x69BFD360 (-s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SGKPAX@Z.c)
 *     ?GetDefaultSaveLocation@@YGJW4DSLFLAGS@@PAUILibraryDescription@@ABU_GUID@@PAPAX@Z @ 0x69C13D14 (-GetDefaultSaveLocation@@YGJW4DSLFLAGS@@PAUILibraryDescription@@ABU_GUID@@PAPAX@Z.c)
 *     _GetLocationCollectionFromItem@12 @ 0x69CA4C77 (_GetLocationCollectionFromItem@12.c)
 *     _LibraryEnsureSaveLocation@12 @ 0x69CA5A45 (_LibraryEnsureSaveLocation@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$GetFailIfEmpty@PBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPAUtagPROPVARIANT@@@Z @ 0x69A39D81 (--$GetFailIfEmpty@PBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPAUtagPROPVARIAN.c)
 *     ?SHGetMachineGUID@@YGJPAU_GUID@@PAGI@Z @ 0x69A449C4 (-SHGetMachineGUID@@YGJPAU_GUID@@PAGI@Z.c)
 */

int __thiscall IsLibraryLocationOwnedByAnotherMachine(void *this)
{
  int v1; // edi
  struct _GUID *v2; // ecx
  int v3; // ecx
  void *v4; // edx
  unsigned __int16 *v6; // [esp+0h] [ebp-58h]
  unsigned int v7; // [esp+4h] [ebp-54h]
  _DWORD v8[4]; // [esp+10h] [ebp-48h]
  PROPVARIANT propvar; // [esp+20h] [ebp-38h] BYREF
  GUID pguid; // [esp+34h] [ebp-24h] BYREF
  void *v11[4]; // [esp+44h] [ebp-14h] BYREF
  int v12; // [esp+54h] [ebp-4h]

  v1 = 0;
  v11[0] = 0;
  v12 = 0;
  if ( (*(int (__thiscall **)(_DWORD, void *, GUID *, void **))(*(_DWORD *)this + 88))(
         *(_DWORD *)(*(_DWORD *)this + 88),
         this,
         &_GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
         v11) >= 0
    && CPropertyStoreHelperBase<INamedPropertyStore>::GetFailIfEmpty<unsigned short const *>(
         v11,
         (unsigned int)L"MachineGUID",
         &propvar) >= 0 )
  {
    if ( PropVariantToGUID(&propvar, &pguid) >= 0 )
    {
      v2 = 0;
      while ( *(&pguid.Data1 + (_DWORD)v2) == *(&GUID_NULL.Data1 + (_DWORD)v2) )
      {
        v2 = (struct _GUID *)((char *)v2 + 1);
        if ( v2 == (struct _GUID *)4 )
          goto LABEL_14;
      }
      if ( SHGetMachineGUID(v2, v6, v7) >= 0 )
      {
        v3 = 0;
        while ( *(&pguid.Data1 + v3) == v8[v3] )
        {
          if ( ++v3 == 4 )
          {
            v1 = 0;
            goto LABEL_14;
          }
        }
        v1 = 1;
      }
    }
LABEL_14:
    PropVariantClear(&propvar);
  }
  v12 = -1;
  v4 = v11[0];
  if ( v11[0] )
  {
    v11[0] = 0;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  return v1;
}
