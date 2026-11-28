/*
 * XREFs of ?IsRemovableDevicePathHelper@@YGJPBG@Z @ 0x69987DAF
 * Callers:
 *     ?IsRemovableDevicePath@@YGHPBG@Z @ 0x69A5EE04 (-IsRemovableDevicePath@@YGHPBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z @ 0x6993665C (-GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6GHPAX@Z$1?CloseHandle@@YGH0@Z@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x699623BF (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6GHPAX@Z$1-CloseHandle@@Y.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x69984CF1 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69984E98 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QBEPBGXZ @ 0x6998814B (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QBEPBGXZ.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x69988156 (-_Throw_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AAEXXZ @ 0x69988172 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AAEXXZ.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@IG@Z @ 0x69988239 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEAAV12@IG@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMountPoint@@@WRL@Microsoft@@IAEKXZ @ 0x69A5E9EF (-InternalRelease@-$ComPtr@VCMountPoint@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall IsRemovableDevicePathHelper(const WCHAR *this)
{
  HANDLE FileW; // eax
  bool v3; // zf
  char v4; // al
  DWORD FinalPathNameByHandleW; // eax
  DWORD v6; // esi
  WCHAR *v7; // eax
  DWORD v8; // eax
  bool v9; // cf
  char v10; // al
  WCHAR *v11; // eax
  void *MountPoint; // eax
  WCHAR *v13; // eax
  WCHAR *v14; // ecx
  int v15; // esi
  size_t v17; // [esp-4h] [ebp-4Ch] BYREF
  const char *v18; // [esp+4h] [ebp-44h]
  const char *v19; // [esp+8h] [ebp-40h]
  WCHAR szFilePath[8]; // [esp+14h] [ebp-34h] BYREF
  int v21; // [esp+24h] [ebp-24h]
  unsigned int v22; // [esp+28h] [ebp-20h]
  CMtPtLocal *v23; // [esp+2Ch] [ebp-1Ch] BYREF
  HANDLE hFile[3]; // [esp+30h] [ebp-18h] BYREF
  int v25; // [esp+44h] [ebp-4h]
  int retaddr; // [esp+4Ch] [ebp+4h]

  hFile[2] = (char *)&v17 + 4;
  v25 = 0;
  if ( PathIsUNCW(this) )
    return -2147467259;
  FileW = CreateFileW(this, 0x80u, 7u, 0, 3u, 0x2000000u, 0);
  hFile[0] = FileW;
  LOBYTE(v25) = 1;
  if ( FileW == (HANDLE)-1 || (v3 = FileW == 0, v4 = 0, v3) )
    v4 = 1;
  if ( v4 )
  {
    LODWORD(v17) = retaddr;
    goto LABEL_27;
  }
  FinalPathNameByHandleW = GetFinalPathNameByHandleW(hFile[0], 0, 0, 0);
  v6 = FinalPathNameByHandleW;
  if ( !FinalPathNameByHandleW )
  {
    LODWORD(v17) = retaddr;
LABEL_27:
    wil::details::in1diag3::_Throw_GetLastError(
      (wil::details::in1diag3 *)v17,
      (void *)HIDWORD(v17),
      (unsigned int)v18,
      v19);
    goto LABEL_28;
  }
  v21 = 0;
  v22 = 7;
  szFilePath[0] = 0;
  LOBYTE(v25) = 2;
  std::wstring::append((int)szFilePath, FinalPathNameByHandleW, retaddr);
  v7 = szFilePath;
  if ( v22 >= 8 )
    v7 = *(WCHAR **)szFilePath;
  v8 = GetFinalPathNameByHandleW(hFile[0], v7, v6, 0);
  if ( !v8 || (v9 = v8 < v6, v10 = 0, !v9) )
    v10 = 1;
  if ( v10 )
  {
    LODWORD(v17) = retaddr;
    goto LABEL_27;
  }
  v11 = szFilePath;
  if ( v22 >= 8 )
    v11 = *(WCHAR **)szFilePath;
  LODWORD(v17) = v6;
  MountPoint = (void *)PathCchStripToRoot(v11, v17);
  if ( (int)MountPoint < 0 )
    goto LABEL_28;
  v13 = szFilePath;
  if ( v22 >= 8 )
    v13 = *(WCHAR **)szFilePath;
  LODWORD(v17) = v6;
  MountPoint = (void *)PathCchAddBackslash(v13, v17);
  if ( (int)MountPoint < 0 )
    goto LABEL_28;
  v23 = 0;
  LOBYTE(v25) = 3;
  Microsoft::WRL::ComPtr<CMountPoint>::InternalRelease(&v23);
  v14 = szFilePath;
  if ( v22 >= 8 )
    v14 = *(WCHAR **)szFilePath;
  MountPoint = (void *)CMountPoint::GetMountPoint((int)v14, (CVolume *)1, &v23);
  if ( (int)MountPoint < 0 )
  {
LABEL_28:
    wil::details::in1diag3::_Throw_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
      MountPoint,
      HIDWORD(v17),
      v18,
      (int)v19);
    __debugbreak();
  }
  v15 = (*(int (__thiscall **)(CMtPtLocal *))(*(_DWORD *)v23 + 236))(v23) != 0 ? 0x7FF8FFF1 : 0;
  Microsoft::WRL::ComPtr<CMountPoint>::InternalRelease(&v23);
  std::wstring::_Tidy_deallocate(szFilePath);
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (__stdcall *)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (__stdcall *)(void *),&int CloseHandle(void *)>>>((int *)hFile);
  return v15 - 2147024881;
}
