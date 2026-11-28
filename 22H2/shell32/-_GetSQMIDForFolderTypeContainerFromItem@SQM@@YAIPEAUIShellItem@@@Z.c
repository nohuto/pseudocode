/*
 * XREFs of ?_GetSQMIDForFolderTypeContainerFromItem@SQM@@YAIPEAUIShellItem@@@Z @ 0x180538220
 * Callers:
 *     ?GetSQMIDForFolderTypeContainer@SQM@@YAIPEAUIUnknown@@@Z @ 0x180537F74 (-GetSQMIDForFolderTypeContainer@SQM@@YAIPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x18004B800 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 *     ?GetShellFolderTypeFromItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x18004DEE8 (-GetShellFolderTypeFromItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     GetParentAndChildIDListFromItem @ 0x18008F4A4 (GetParentAndChildIDListFromItem.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z @ 0x180414D68 (-IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z.c)
 */

__int64 __fastcall SQM::_GetSQMIDForFolderTypeContainerFromItem(struct IShellItem *this, struct IShellItem *a2)
{
  int v2; // edi
  unsigned int v4; // ebx
  LPWSTR ExtensionW; // rax
  const WCHAR *v6; // rdi
  unsigned int v7; // esi
  LPVOID pv[2]; // [rsp+20h] [rbp-50h] BYREF
  LPCWSTR pszPath[2]; // [rsp+30h] [rbp-40h] BYREF
  struct IShellItem *v11; // [rsp+40h] [rbp-30h]
  struct _GUID v12; // [rsp+50h] [rbp-20h] BYREF

  v11 = this;
  v2 = 0;
  v4 = 3;
  if ( (int)GetParentAndChildIDListFromItem(this, (__int64)&GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &v12, pv) < 0 )
    goto LABEL_28;
  if ( (*(int (__fastcall **)(_QWORD, LPVOID, LPCWSTR *))(**(_QWORD **)&v12.Data1 + 168LL))(
         *(_QWORD *)&v12.Data1,
         pv[0],
         pszPath) >= 0 )
    LOBYTE(v2) = LODWORD(pszPath[0]) == 1;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v12.Data1 + 16LL))(*(_QWORD *)&v12.Data1);
  CoTaskMemFree(pv[0]);
  if ( v2 )
  {
    return 7;
  }
  else
  {
LABEL_28:
    if ( (int)GetShellFolderTypeFromItem((IUnknown *)this, &v12) >= 0 )
    {
      *(struct _GUID *)pszPath = v12;
      if ( (int)_GetOrCreateFolderTypeDescription(
                  (struct _GUID *)pszPath,
                  &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80,
                  pv) >= 0 )
      {
        if ( (*(int (__fastcall **)(LPVOID, LPCWSTR *))(*(_QWORD *)pv[0] + 48LL))(pv[0], pszPath) >= 0 )
        {
          ExtensionW = PathFindExtensionW(pszPath[0]);
          if ( ExtensionW && *ExtensionW )
            v6 = ExtensionW + 1;
          else
            v6 = pszPath[0];
          v4 = -1;
          v7 = 0;
          do
          {
            if ( v7 >= 6 )
              break;
            if ( !StrCmpICW(v6, (&off_1805FD570)[2 * v7]) )
              v4 = *((_DWORD *)&off_1805FD570 + 4 * v7 + 2);
            ++v7;
          }
          while ( v4 == -1 );
          if ( v4 == -1 )
            v4 = 5;
          if ( ((v4 - 3) & 0xFFFFFFFD) == 0 && IsItemUnderStorageProvider(v11, L"SkyDrive") )
            v4 = 8;
          CoTaskMemFree((LPVOID)pszPath[0]);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv[0] + 16LL))(pv[0]);
      }
    }
  }
  return v4;
}
