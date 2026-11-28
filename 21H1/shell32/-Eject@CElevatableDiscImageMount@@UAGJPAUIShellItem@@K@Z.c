/*
 * XREFs of ?Eject@CElevatableDiscImageMount@@UAGJPAUIShellItem@@K@Z @ 0x69B93F30
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetTypeFromItem@@YGJPAUIShellItem@@PAW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x69B948C0 (-GetTypeFromItem@@YGJPAUIShellItem@@PAW4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 *     ?_GetStorageTypeForOpenVirtualDisk@@YGJW4DISC_IMAGE_TYPE_FLAGS@@PAU_VIRTUAL_STORAGE_TYPE@@@Z @ 0x69B955A0 (-_GetStorageTypeForOpenVirtualDisk@@YGJW4DISC_IMAGE_TYPE_FLAGS@@PAU_VIRTUAL_STORAGE_TYPE@@@Z.c)
 */

int __stdcall CElevatableDiscImageMount::Eject(CElevatableDiscImageMount *this, struct IShellItem *a2, __int16 a3)
{
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // esi
  int TypeFromItem; // esi
  _VIRTUAL_STORAGE_TYPE *v5; // edx
  signed int v6; // eax
  bool v7; // sf
  signed int VirtualDiskPhysicalPath; // eax
  bool v9; // sf
  signed int LastError; // eax
  bool v11; // sf
  signed int v12; // eax
  struct IShellItem *v14; // [esp+0h] [ebp-45Ch]
  enum DISC_IMAGE_TYPE_FLAGS *v15; // [esp+4h] [ebp-458h]
  HANDLE Handle; // [esp+10h] [ebp-44Ch] BYREF
  _BYTE v17[20]; // [esp+14h] [ebp-448h] BYREF
  ULONG DiskPathSizeInBytes; // [esp+28h] [ebp-434h] BYREF
  PCWSTR Path; // [esp+2Ch] [ebp-430h] BYREF
  LPWSTR ppwsz; // [esp+30h] [ebp-42Ch] BYREF
  WCHAR TargetPath[260]; // [esp+34h] [ebp-428h] BYREF
  WCHAR DiskPath[9]; // [esp+23Ch] [ebp-220h] BYREF
  _BYTE v23[502]; // [esp+24Eh] [ebp-20Eh] BYREF
  WCHAR psz; // [esp+444h] [ebp-18h] BYREF
  wchar_t v25[9]; // [esp+446h] [ebp-16h] BYREF
  int v26; // [esp+458h] [ebp-4h]

  Path = 0;
  v26 = 0;
  GetDisplayName = a2->lpVtbl->GetDisplayName;
  CoTaskMemFree(0);
  TypeFromItem = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, SIGDN, LPWSTR *), struct IShellItem *, int, PCWSTR *))GetDisplayName)(
                   GetDisplayName,
                   a2,
                   -2147123200,
                   &Path);
  if ( TypeFromItem >= 0 )
  {
    Handle = 0;
    TypeFromItem = GetTypeFromItem(v14, v15);
    if ( TypeFromItem >= 0 )
    {
      memset(v17, 0, sizeof(v17));
      TypeFromItem = _GetStorageTypeForOpenVirtualDisk(Handle, v17);
      if ( TypeFromItem >= 0 )
      {
        v6 = OpenVirtualDisk(
               v5,
               Path,
               VIRTUAL_DISK_ACCESS_GET_INFO|VIRTUAL_DISK_ACCESS_DETACH,
               OPEN_VIRTUAL_DISK_FLAG_NONE,
               0,
               &Handle);
        TypeFromItem = v6;
        v7 = v6 < 0;
        if ( v6 > 0 )
        {
          TypeFromItem = (unsigned __int16)v6 | 0x80070000;
          v7 = 1;
        }
        if ( !v7 )
        {
          DiskPathSizeInBytes = 260;
          VirtualDiskPhysicalPath = GetVirtualDiskPhysicalPath(Handle, &DiskPathSizeInBytes, DiskPath);
          TypeFromItem = VirtualDiskPhysicalPath;
          v9 = VirtualDiskPhysicalPath < 0;
          if ( VirtualDiskPhysicalPath > 0 )
          {
            TypeFromItem = (unsigned __int16)VirtualDiskPhysicalPath | 0x80070000;
            v9 = 1;
          }
          if ( !v9 )
          {
            TypeFromItem = StringCchPrintfW((va_list)0x80070000, TargetPath, 260, L"\\Device\\CdRom%s", v23);
            if ( TypeFromItem >= 0 )
            {
              ppwsz = 0;
              LOBYTE(v26) = 1;
              CoTaskMemFree(0);
              psz = a3 + 65;
              wcscpy(v25, L":");
              TypeFromItem = SHStrDupW(&psz, &ppwsz);
              if ( TypeFromItem >= 0 )
              {
                if ( DefineDosDeviceW(7u, ppwsz, TargetPath) )
                {
                  v12 = DetachVirtualDisk(Handle, DETACH_VIRTUAL_DISK_FLAG_NONE, 0);
                  TypeFromItem = v12;
                  if ( v12 > 0 )
                    TypeFromItem = (unsigned __int16)v12 | 0x80070000;
                }
                else
                {
                  LastError = GetLastError();
                  TypeFromItem = LastError;
                  v11 = LastError < 0;
                  if ( LastError > 0 )
                  {
                    TypeFromItem = (unsigned __int16)LastError | 0x80070000;
                    v11 = 1;
                  }
                  if ( !v11 )
                    TypeFromItem = -2147467259;
                }
              }
              LOBYTE(v26) = 2;
              CoTaskMemFree(ppwsz);
              LOBYTE(v26) = 0;
            }
          }
          CloseHandle(Handle);
        }
      }
    }
  }
  v26 = 3;
  CoTaskMemFree((LPVOID)Path);
  return TypeFromItem;
}
