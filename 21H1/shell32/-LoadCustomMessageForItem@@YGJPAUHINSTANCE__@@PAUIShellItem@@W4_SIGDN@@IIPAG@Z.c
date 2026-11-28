/*
 * XREFs of ?LoadCustomMessageForItem@@YGJPAUHINSTANCE__@@PAUIShellItem@@W4_SIGDN@@IIPAG@Z @ 0x69C9FA1D
 * Callers:
 *     ?_HandleAddLocationHelper@CManageLibraryLocationBase@@IAEJPAUIShellItem@@@Z @ 0x69CA0F24 (-_HandleAddLocationHelper@CManageLibraryLocationBase@@IAEJPAUIShellItem@@@Z.c)
 *     ?_OnApply@CLibraryPropHandler@@AAEJXZ @ 0x69CA1A6C (-_OnApply@CLibraryPropHandler@@AAEJXZ.c)
 *     ?_OnOK@CManageLibraryLocationBase@@IAEJXZ @ 0x69CA213C (-_OnOK@CManageLibraryLocationBase@@IAEJXZ.c)
 *     ?DragEnter@CLibraryDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69CA3420 (-DragEnter@CLibraryDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 *     _CommitLibraryChanges@12 @ 0x69CA4969 (_CommitLibraryChanges@12.c)
 *     _LaunchCFDForLibrary@16 @ 0x69CA53F3 (_LaunchCFDForLibrary@16.c)
 *     _LibraryAddLocations@20 @ 0x69CA573F (_LibraryAddLocations@20.c)
 *     _ShowUnindexableLocationDialog@16 @ 0x69CA5EE9 (_ShowUnindexableLocationDialog@16.c)
 *     ?OnFileOk@CLibraryLocationFileDialogEvent@@UAGJPAUIFileDialog@@@Z @ 0x69CA66F0 (-OnFileOk@CLibraryLocationFileDialogEvent@@UAGJPAUIFileDialog@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69924115 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z @ 0x69A266BE (-FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z.c)
 */

int __userpurge LoadCustomMessageForItem@<eax>(
        va_list a1@<edx>,
        HMODULE a2@<ecx>,
        HINSTANCE a3,
        struct IShellItem *a4,
        enum _SIGDN a5,
        unsigned __int16 *a6,
        unsigned int a7,
        unsigned __int16 *a8)
{
  const unsigned __int16 *v9; // ebx
  int (__thiscall *v10)(_DWORD, va_list, HINSTANCE, int *); // esi
  HINSTANCE v11; // ecx
  int v12; // esi
  int v13; // eax
  const unsigned __int16 **v15; // [esp+0h] [ebp-48h]
  unsigned __int16 *v16; // [esp+4h] [ebp-44h]
  unsigned int v17; // [esp+14h] [ebp-34h] BYREF
  HMODULE v18; // [esp+18h] [ebp-30h]
  unsigned __int16 v19; // [esp+1Ch] [ebp-2Ch] BYREF
  char *v20[3]; // [esp+20h] [ebp-28h] BYREF
  int v21; // [esp+2Ch] [ebp-1Ch] BYREF
  int v22; // [esp+30h] [ebp-18h]
  int v23; // [esp+34h] [ebp-14h]
  int v24; // [esp+44h] [ebp-4h]

  v18 = a2;
  v9 = 0;
  v21 = 0;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  v10 = *(int (__thiscall **)(_DWORD, va_list, HINSTANCE, int *))(*(_DWORD *)a1 + 20);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v21);
  v22 = -1;
  v23 = -1;
  v12 = v10(v10, a1, a3, &v21);
  if ( v12 >= 0 )
  {
    memset(v20, 0, sizeof(v20));
    LOBYTE(v24) = 1;
    v12 = -2147467259;
    if ( Windows::Internal::ResourceString::FindAndSize(
           (unsigned int)a4,
           v18,
           v11,
           (const WCHAR **)&v17,
           &v19,
           v15,
           v16) )
    {
      v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              v20,
              (const unsigned __int16 *)v17,
              v19);
      v9 = (const unsigned __int16 *)v20[0];
      v12 = v13;
    }
    if ( v12 >= 0 )
      v12 = StringCchPrintfW(a1, a6, 260, v9, v21);
    LOBYTE(v24) = 2;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v20);
  }
  v24 = 3;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v21);
  return v12;
}
