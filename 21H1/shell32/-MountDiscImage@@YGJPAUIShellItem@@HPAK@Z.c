/*
 * XREFs of ?MountDiscImage@@YGJPAUIShellItem@@HPAK@Z @ 0x69B94B04
 * Callers:
 *     ?MountDiscImages@@YGJPAUIShellItemArray@@HPAKPAUHWND__@@@Z @ 0x69B94F31 (-MountDiscImages@@YGJPAUIShellItemArray@@HPAKPAUHWND__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z @ 0x6996D2C6 (-DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x69A2697F (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 *     ?GetTypeFromItem@@YGJPAUIShellItem@@PAW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x69B948C0 (-GetTypeFromItem@@YGJPAUIShellItem@@PAW4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 *     ?_GetStorageTypeForOpenVirtualDisk@@YGJW4DISC_IMAGE_TYPE_FLAGS@@PAU_VIRTUAL_STORAGE_TYPE@@@Z @ 0x69B955A0 (-_GetStorageTypeForOpenVirtualDisk@@YGJW4DISC_IMAGE_TYPE_FLAGS@@PAU_VIRTUAL_STORAGE_TYPE@@@Z.c)
 */

int __userpurge MountDiscImage@<eax>(int a1@<edx>, _DWORD **a2@<ecx>, struct IShellItem *a3, int a4, unsigned int *a5)
{
  int TypeFromItem; // esi
  int v7; // ebx
  int (__thiscall *v8)(_DWORD, _DWORD **, int, LPCWSTR *); // esi
  DWORD FileAttributesW; // eax
  signed int LastError; // eax
  bool v11; // sf
  VIRTUAL_DISK_ACCESS_MASK v12; // edi
  signed int v13; // eax
  bool v14; // sf
  unsigned int v15; // ebx
  signed int v16; // eax
  bool v17; // sf
  signed int v18; // eax
  bool v19; // sf
  signed int VirtualDiskPhysicalPath; // eax
  bool v21; // sf
  signed int v22; // eax
  bool v23; // sf
  PSECURITY_DESCRIPTOR v24; // ecx
  HANDLE v25; // ecx
  void *v26; // ecx
  DWORD LogicalDrives; // [esp+18h] [ebp-470h]
  int v31; // [esp+1Ch] [ebp-46Ch] BYREF
  _ATTACH_VIRTUAL_DISK_PARAMETERS Parameters[3]; // [esp+20h] [ebp-468h] BYREF
  _VIRTUAL_STORAGE_TYPE VirtualStorageType; // [esp+38h] [ebp-450h] BYREF
  ULONG DiskPathSizeInBytes; // [esp+4Ch] [ebp-43Ch] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [esp+50h] [ebp-438h] BYREF
  LPCWSTR lpFileName; // [esp+54h] [ebp-434h] BYREF
  ATTACH_VIRTUAL_DISK_FLAG Flags; // [esp+58h] [ebp-430h] BYREF
  HANDLE Handle; // [esp+5Ch] [ebp-42Ch] BYREF
  WCHAR TargetPath[260]; // [esp+60h] [ebp-428h] BYREF
  WCHAR DiskPath[9]; // [esp+268h] [ebp-220h] BYREF
  _BYTE v41[502]; // [esp+27Ah] [ebp-20Eh] BYREF
  WCHAR psz; // [esp+470h] [ebp-18h] BYREF
  wchar_t v43[9]; // [esp+472h] [ebp-16h] BYREF
  int v44; // [esp+484h] [ebp-4h]

  v31 = 0;
  TypeFromItem = GetTypeFromItem(a2, &v31);
  if ( TypeFromItem >= 0 )
  {
    v7 = 4;
    Flags = ATTACH_VIRTUAL_DISK_FLAG_PERMANENT_LIFETIME;
    if ( a1 )
    {
      if ( (v31 & 3) != 0 )
      {
        v7 = 6;
        Flags = ATTACH_VIRTUAL_DISK_FLAG_PERMANENT_LIFETIME|ATTACH_VIRTUAL_DISK_FLAG_NO_DRIVE_LETTER;
      }
      else
      {
        TypeFromItem = -2147024809;
      }
    }
    if ( TypeFromItem >= 0 )
    {
      memset(&VirtualStorageType, 0, sizeof(VirtualStorageType));
      TypeFromItem = _GetStorageTypeForOpenVirtualDisk(v31, &VirtualStorageType);
      if ( TypeFromItem >= 0 )
      {
        lpFileName = 0;
        v44 = 0;
        v8 = (int (__thiscall *)(_DWORD, _DWORD **, int, LPCWSTR *))(*a2)[5];
        CoTaskMemFree(0);
        TypeFromItem = v8(v8, a2, -2147123200, &lpFileName);
        if ( TypeFromItem < 0 )
        {
LABEL_57:
          v44 = 7;
          CoTaskMemFree((LPVOID)lpFileName);
          return TypeFromItem;
        }
        if ( (v31 & 3) != 0 )
          goto LABEL_17;
        FileAttributesW = GetFileAttributesW(lpFileName);
        if ( FileAttributesW == -1 )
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
          goto LABEL_57;
        }
        if ( (FileAttributesW & 1) != 0 )
        {
LABEL_17:
          v12 = VIRTUAL_DISK_ACCESS_READ;
          Flags = v7 | 1;
        }
        else
        {
          v12 = VIRTUAL_DISK_ACCESS_ALL;
        }
        Handle = 0;
        DiskPathSizeInBytes = 260;
        v13 = OpenVirtualDisk(&VirtualStorageType, lpFileName, v12, OPEN_VIRTUAL_DISK_FLAG_NONE, 0, &Handle);
        TypeFromItem = v13;
        v14 = v13 < 0;
        if ( v13 > 0 )
        {
          TypeFromItem = (unsigned __int16)v13 | 0x80070000;
          v14 = 1;
        }
        if ( v14 )
        {
          if ( TypeFromItem != -2147024864
            || v12 == VIRTUAL_DISK_ACCESS_READ
            || OpenVirtualDisk(
                 &VirtualStorageType,
                 lpFileName,
                 VIRTUAL_DISK_ACCESS_READ,
                 OPEN_VIRTUAL_DISK_FLAG_NONE,
                 0,
                 &Handle)
            || GetVirtualDiskPhysicalPath(Handle, &DiskPathSizeInBytes, DiskPath) )
          {
LABEL_55:
            LOBYTE(v44) = 6;
            v25 = Handle;
            Handle = 0;
            if ( !CAutoHandle_Policy<void *>::IsEmpty(v25) )
              CloseHandle(v26);
            goto LABEL_57;
          }
        }
        else if ( GetVirtualDiskPhysicalPath(Handle, &DiskPathSizeInBytes, DiskPath) )
        {
          LogicalDrives = GetLogicalDrives();
          if ( (LogicalDrives & 0x3FFFFFC) == 0x3FFFFFC )
            TypeFromItem = -2147023446;
          if ( TypeFromItem >= 0 )
          {
            SecurityDescriptor = 0;
            memset(Parameters, 0, sizeof(Parameters));
            Parameters[0].Version = ATTACH_VIRTUAL_DISK_VERSION_1;
            v15 = 2;
            LOBYTE(v44) = 2;
            if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(
                   L"D:P(A;;GA;;;WD)(A;;GA;;;AC)",
                   1u,
                   &SecurityDescriptor,
                   0) )
            {
              v18 = AttachVirtualDisk(Handle, SecurityDescriptor, Flags, 0, Parameters, 0);
              TypeFromItem = v18;
              v19 = v18 < 0;
              if ( v18 > 0 )
              {
                TypeFromItem = (unsigned __int16)v18 | 0x80070000;
                v19 = 1;
              }
              if ( !v19 && a1 )
              {
                VirtualDiskPhysicalPath = GetVirtualDiskPhysicalPath(Handle, &DiskPathSizeInBytes, DiskPath);
                TypeFromItem = VirtualDiskPhysicalPath;
                v21 = VirtualDiskPhysicalPath < 0;
                if ( VirtualDiskPhysicalPath > 0 )
                {
                  TypeFromItem = (unsigned __int16)VirtualDiskPhysicalPath | 0x80070000;
                  v21 = 1;
                }
                if ( v21 )
                  goto LABEL_48;
                TypeFromItem = StringCchPrintfW((va_list)0x80070000, TargetPath, 260, L"\\Device\\CdRom%s", v41);
                if ( TypeFromItem < 0 )
                  goto LABEL_48;
                do
                {
                  if ( (LogicalDrives & (1 << v15)) != 1 << v15 )
                    break;
                  ++v15;
                }
                while ( v15 < 0x1A );
                Flags = ATTACH_VIRTUAL_DISK_FLAG_NONE;
                LOBYTE(v44) = 3;
                CoTaskMemFree(0);
                psz = v15 + 65;
                wcscpy(v43, L":");
                TypeFromItem = SHStrDupW(&psz, (LPWSTR *)&Flags);
                if ( TypeFromItem >= 0 )
                {
                  if ( DefineDosDeviceW(9u, (LPCWSTR)Flags, TargetPath) )
                  {
                    TypeFromItem = 0;
                    a3->lpVtbl = (struct IShellItemVtbl *)v15;
                  }
                  else
                  {
                    v22 = GetLastError();
                    TypeFromItem = v22;
                    v23 = v22 < 0;
                    if ( v22 > 0 )
                    {
                      TypeFromItem = (unsigned __int16)v22 | 0x80070000;
                      v23 = 1;
                    }
                    if ( !v23 )
                      TypeFromItem = -2147467259;
                  }
                }
                LOBYTE(v44) = 4;
                CoTaskMemFree((LPVOID)Flags);
                if ( TypeFromItem < 0 )
LABEL_48:
                  DetachVirtualDisk(Handle, DETACH_VIRTUAL_DISK_FLAG_NONE, 0);
              }
            }
            else
            {
              v16 = GetLastError();
              TypeFromItem = v16;
              v17 = v16 < 0;
              if ( v16 > 0 )
              {
                TypeFromItem = (unsigned __int16)v16 | 0x80070000;
                v17 = 1;
              }
              if ( !v17 )
                TypeFromItem = -2147467259;
            }
            LOBYTE(v44) = 5;
            v24 = SecurityDescriptor;
            SecurityDescriptor = 0;
            CTContainer_PolicyLocalMem::DestroyMem(v24);
          }
          goto LABEL_55;
        }
        TypeFromItem = 1;
        goto LABEL_55;
      }
    }
  }
  return TypeFromItem;
}
