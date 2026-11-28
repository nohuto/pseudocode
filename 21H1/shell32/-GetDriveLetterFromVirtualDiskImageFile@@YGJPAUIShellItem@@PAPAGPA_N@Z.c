/*
 * XREFs of ?GetDriveLetterFromVirtualDiskImageFile@@YGJPAUIShellItem@@PAPAGPA_N@Z @ 0x69B94535
 * Callers:
 *     ?MountDiscImages@@YGJPAUIShellItemArray@@HPAKPAUHWND__@@@Z @ 0x69B94F31 (-MountDiscImages@@YGJPAUIShellItemArray@@HPAKPAUHWND__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetImageFileInfo@@YGJPBGPAU_BY_HANDLE_FILE_INFORMATION@@@Z @ 0x69B946EC (-GetImageFileInfo@@YGJPBGPAU_BY_HANDLE_FILE_INFORMATION@@@Z.c)
 *     ?_DoesVolumeMatchImage@@YGJPBGU_BY_HANDLE_FILE_INFORMATION@@PA_N2@Z @ 0x69B954EB (-_DoesVolumeMatchImage@@YGJPBGU_BY_HANDLE_FILE_INFORMATION@@PA_N2@Z.c)
 *     ?_TransformExpectedDriveEnumerationError@@YGJJ@Z @ 0x69B956D5 (-_TransformExpectedDriveEnumerationError@@YGJJ@Z.c)
 */

int __userpurge GetDriveLetterFromVirtualDiskImageFile@<eax>(
        char **a1@<edx>,
        int a2@<ecx>,
        struct IShellItem *a3,
        unsigned __int16 **a4,
        bool *a5)
{
  int (__thiscall *v6)(_DWORD, int, int, int *); // esi
  int ImageFileInfo; // ebx
  char v8; // dl
  unsigned int v9; // ecx
  int v10; // eax
  unsigned int v11; // kr00_4
  _BYTE v13[60]; // [esp-38h] [ebp-BCh] BYREF
  struct _BY_HANDLE_FILE_INFORMATION *v14; // [esp+4h] [ebp-80h]
  struct IShellItem *v15; // [esp+10h] [ebp-74h]
  char **v16; // [esp+14h] [ebp-70h]
  DWORD LogicalDrives; // [esp+18h] [ebp-6Ch]
  int v18; // [esp+1Ch] [ebp-68h]
  char v19; // [esp+22h] [ebp-62h] BYREF
  char v20; // [esp+23h] [ebp-61h]
  _BYTE v21[52]; // [esp+24h] [ebp-60h] BYREF
  int v22; // [esp+58h] [ebp-2Ch] BYREF
  int v23; // [esp+5Ch] [ebp-28h]
  int v24; // [esp+60h] [ebp-24h]
  int v25; // [esp+64h] [ebp-20h]
  int v26; // [esp+68h] [ebp-1Ch]
  _DWORD v27[5]; // [esp+6Ch] [ebp-18h] BYREF
  int v28; // [esp+80h] [ebp-4h]

  v16 = a1;
  *a1 = 0;
  v15 = a3;
  v22 = 0;
  LOBYTE(a3->lpVtbl) = 0;
  v23 = 0;
  v24 = 0;
  v28 = 0;
  v6 = *(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)a2 + 20);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v22);
  v23 = -1;
  v24 = -1;
  ImageFileInfo = v6(v6, a2, -2147123200, &v22);
  if ( ImageFileInfo >= 0 )
  {
    *(_DWORD *)&v13[52] = 52;
    memset(v21, 0, *(size_t *)&v13[52]);
    ImageFileInfo = GetImageFileInfo(*(const unsigned __int16 **)&v13[56], v14);
    if ( ImageFileInfo >= 0 )
    {
      LogicalDrives = GetLogicalDrives();
      v8 = 0;
      v19 = 0;
      v25 = *(_DWORD *)L"\\\\.\\C:\\";
      v9 = 2;
      v20 = 0;
      v18 = 2;
      v26 = *(_DWORD *)L".\\C:\\";
      v27[0] = *(_DWORD *)L"C:\\";
      v27[1] = *(_DWORD *)L"\\";
      do
      {
        if ( v9 >= 0x1A )
          break;
        if ( ((1 << v9) & LogicalDrives) != 0 )
        {
          LOWORD(v27[0]) = v9 + 65;
          *(_DWORD *)&v13[52] = &v19;
          qmemcpy(v13, v21, 0x34u);
          _DoesVolumeMatchImage(
            *(const unsigned __int16 **)v13,
            *(struct _BY_HANDLE_FILE_INFORMATION *)&v13[4],
            *(bool **)&v13[56],
            (bool *)v14);
          v10 = _TransformExpectedDriveEnumerationError(*(int *)&v13[56]);
          v8 = v20;
          ImageFileInfo = v10;
          v9 = v18;
        }
        v18 = ++v9;
      }
      while ( !v8 );
      if ( ImageFileInfo >= 0 && v8 )
      {
        v11 = wcslen((const unsigned __int16 *)v27);
        ImageFileInfo = _AllocStringWorker<CTCoAllocPolicy>((const WCHAR *)v27, v11, v11, v16);
        LOBYTE(v15->lpVtbl) = v19;
      }
    }
  }
  v28 = 1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v22);
  return ImageFileInfo;
}
