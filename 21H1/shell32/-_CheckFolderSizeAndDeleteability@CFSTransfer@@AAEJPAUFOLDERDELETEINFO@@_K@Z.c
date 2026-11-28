/*
 * XREFs of ?_CheckFolderSizeAndDeleteability@CFSTransfer@@AAEJPAUFOLDERDELETEINFO@@_K@Z @ 0x69C16A24
 * Callers:
 *     ?_CheckAndDeleteFile@CFSTransfer@@AAEJKPAUIShellItem@@PBGPAPAU2@@Z @ 0x69C1640F (-_CheckAndDeleteFile@CFSTransfer@@AAEJKPAUIShellItem@@PBGPAPAU2@@Z.c)
 *     ?_CheckFolderSizeAndDeleteability@CFSTransfer@@AAEJPAUFOLDERDELETEINFO@@_K@Z @ 0x69C16A24 (-_CheckFolderSizeAndDeleteability@CFSTransfer@@AAEJPAUFOLDERDELETEINFO@@_K@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?PathIsDotOrDotDotW@@YGHPBG@Z @ 0x6995F827 (-PathIsDotOrDotDotW@@YGHPBG@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GPAXPAX@Z$1?LocalFree@@YGPAX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998A8FB (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GPAXPAX@Z$1-LocalFree@@YGPAX0@ZU-$.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GPAXPAX@Z$1?LocalFree@@YGPAX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GPAXPAX@Z$1?LocalFree@@YGPAX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGI@Z @ 0x69A72D09 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GPAXPAX@.c)
 *     ?close_reset@?$resource_policy@PAU_STORAGE_DEVICE_DESCRIPTOR@@P6GPAXPAX@Z$1?LocalFree@@YGPAX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAU_STORAGE_DEVICE_DESCRIPTOR@@@Z @ 0x69A742C3 (-close_reset@-$resource_policy@PAU_STORAGE_DEVICE_DESCRIPTOR@@P6GPAXPAX@Z$1-LocalFree@@YGPAX0@ZU.c)
 *     ?GetFileSizeOnDisk@@YG_KPBU_WIN32_FIND_DATAW@@PBG@Z @ 0x69ADF8D0 (-GetFileSizeOnDisk@@YG_KPBU_WIN32_FIND_DATAW@@PBG@Z.c)
 *     ?CanDeletePath@@YGJPBG@Z @ 0x69C1263D (-CanDeletePath@@YGJPBG@Z.c)
 *     ?UpdateProgress@CFSTransfer@@UAGJ_K0HHHH@Z @ 0x69C161C0 (-UpdateProgress@CFSTransfer@@UAGJ_K0HHHH@Z.c)
 *     ?_CheckFolderSizeAndDeleteability@CFSTransfer@@AAEJPAUFOLDERDELETEINFO@@_K@Z @ 0x69C16A24 (-_CheckFolderSizeAndDeleteability@CFSTransfer@@AAEJPAUFOLDERDELETEINFO@@_K@Z.c)
 */

int __thiscall CFSTransfer::_CheckFolderSizeAndDeleteability(
        CFSTransfer *this,
        struct FOLDERDELETEINFO *a2,
        unsigned __int64 a3)
{
  int result; // eax
  int v4; // edi
  PWSTR *v5; // eax
  int updated; // ebx
  _WORD *v7; // eax
  PWSTR *v8; // eax
  PWSTR *v9; // eax
  __int16 *v10; // ecx
  _WORD *v11; // ebx
  __int16 v12; // ax
  WCHAR *v13; // edx
  void *v14; // ecx
  int v15; // eax
  WCHAR *v16; // ecx
  __int16 v17; // ax
  DWORD FileSizeOnDisk; // eax
  bool v19; // cf
  int v20; // edx
  int v21; // eax
  bool v22; // zf
  int v23; // eax
  int v24; // [esp-8h] [ebp-38h]
  size_t v25; // [esp-4h] [ebp-34h]
  int v26; // [esp-4h] [ebp-34h]
  const unsigned __int16 *v27; // [esp+4h] [ebp-2Ch]
  int v28; // [esp+Ch] [ebp-24h]
  PWSTR v29; // [esp+10h] [ebp-20h]
  PWSTR pszPath; // [esp+14h] [ebp-1Ch] BYREF
  int v31; // [esp+18h] [ebp-18h]
  int v32; // [esp+1Ch] [ebp-14h]
  HANDLE hFindFile; // [esp+20h] [ebp-10h]
  int v34; // [esp+24h] [ebp-Ch]
  CFSTransfer *v35; // [esp+28h] [ebp-8h]
  CFSTransfer *v36; // [esp+2Ch] [ebp-4h]

  v35 = this;
  v31 = 0;
  v26 = *((_DWORD *)a2 + 5);
  v34 = 0;
  v24 = *((_DWORD *)a2 + 5);
  v36 = (CFSTransfer *)((char *)this + 8);
  result = CFSTransfer::UpdateProgress(
             (CFSTransfer *)((char *)this + 8),
             *((_QWORD *)a2 + 1),
             *((_QWORD *)a2 + 1),
             *((_DWORD *)a2 + 4),
             *((_DWORD *)a2 + 4),
             v24,
             v26);
  v4 = result;
  if ( result >= 0 )
  {
    v5 = (PWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (__stdcall *)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((_DWORD *)a2 + 137);
    if ( PathAllocCombine(*((PCWSTR *)a2 + 136), L"*.*", 1u, v5) < 0 )
    {
      StringCchCopyW(260, (char *)a2 + 24, *((unsigned __int16 **)a2 + 136), HIDWORD(v25), v27);
      v4 = -2147024690;
      goto LABEL_36;
    }
    hFindFile = FindFirstFileExW(
                  *((LPCWSTR *)a2 + 137),
                  FindExInfoStandard,
                  (char *)a2 + 552,
                  FindExSearchNameMatch,
                  0,
                  2u);
    if ( hFindFile != (HANDLE)-1 )
    {
      updated = 0;
      v28 = 0;
      v7 = (_WORD *)((char *)a2 + 596);
      while ( PathIsDotOrDotDotW(v7) )
      {
LABEL_32:
        if ( updated != -2144927689 )
        {
          v22 = !FindNextFileW(hFindFile, (LPWIN32_FIND_DATAW)((char *)a2 + 552));
          v7 = (_WORD *)((char *)a2 + 596);
          if ( !v22 )
            continue;
        }
        FindClose(hFindFile);
        goto LABEL_36;
      }
      v32 = 1;
      v34 = 1;
      v8 = (PWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (__stdcall *)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((_DWORD *)a2 + 137);
      if ( PathAllocCombine(*((PCWSTR *)a2 + 136), (PCWSTR)a2 + 298, 1u, v8) < 0 )
      {
        if ( !*((_WORD *)a2 + 558) )
          goto LABEL_9;
        v9 = (PWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (__stdcall *)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((_DWORD *)a2 + 137);
        if ( PathAllocCombine(*((PCWSTR *)a2 + 136), (PCWSTR)a2 + 558, 1u, v9) < 0 )
          goto LABEL_9;
      }
      v10 = (__int16 *)*((_DWORD *)a2 + 137);
      v11 = v10 + 1;
      do
        v12 = *v10++;
      while ( v12 != (_WORD)v31 );
      if ( (unsigned int)(v10 - v11 + *((_DWORD *)a2 + 1) + 1) > 0x7FE8 )
        goto LABEL_9;
      if ( (*((_BYTE *)a2 + 552) & 0x10) == 0 )
      {
        updated = CanDeletePath(*((const WCHAR **)a2 + 137));
        FileSizeOnDisk = GetFileSizeOnDisk((_DWORD *)a2 + 138, *((unsigned __int16 **)a2 + 137));
        v19 = __CFADD__(FileSizeOnDisk, *((_DWORD *)a2 + 2));
        *((_DWORD *)a2 + 2) += FileSizeOnDisk;
        *((_DWORD *)a2 + 3) += v20 + v19;
        ++*((_DWORD *)a2 + 4);
        if ( *((_QWORD *)a2 + 1) > a3 )
          updated = -2144927689;
        goto LABEL_24;
      }
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (__stdcall *)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &pszPath,
        *((char **)a2 + 137),
        0xFFFFFFFF);
      v13 = pszPath;
      v14 = (void *)*((_DWORD *)a2 + 136);
      v29 = pszPath;
      pszPath = 0;
      if ( v14 )
      {
        wil::details::resource_policy<_STORAGE_DEVICE_DESCRIPTOR *,void * (__stdcall *)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned int,0>,_STORAGE_DEVICE_DESCRIPTOR *,_STORAGE_DEVICE_DESCRIPTOR *,0,std::nullptr_t>::close_reset(v14);
        v13 = v29;
      }
      *((_DWORD *)a2 + 136) = v13;
      if ( v13 )
      {
        ++*((_DWORD *)a2 + 5);
        updated = 0;
        if ( (*((_DWORD *)a2 + 138) & 0x400) == 0 )
        {
          v15 = CFSTransfer::_CheckFolderSizeAndDeleteability(v35, a2, a3);
          v13 = (WCHAR *)*((_DWORD *)a2 + 136);
          updated = v15;
        }
        v16 = v13;
        do
          v17 = *v16++;
        while ( v17 != (_WORD)v31 );
        LODWORD(v25) = v16 - (v13 + 1) + 1;
        PathCchRemoveFileSpec(v13, v25);
        v32 = 0;
      }
      else
      {
LABEL_9:
        updated = -2147024690;
      }
LABEL_24:
      v21 = ++v28;
      if ( updated >= 0 && v21 == 500 )
      {
        v28 = 0;
        updated = CFSTransfer::UpdateProgress(
                    v36,
                    *((_QWORD *)a2 + 1),
                    *((_QWORD *)a2 + 1),
                    *((_DWORD *)a2 + 4),
                    *((_DWORD *)a2 + 4),
                    *((_DWORD *)a2 + 5),
                    *((_DWORD *)a2 + 5));
      }
      if ( v4 >= 0 )
      {
        if ( v32 && updated < 0 )
          StringCchCopyW(260, (char *)a2 + 24, *((unsigned __int16 **)a2 + 137), HIDWORD(v25), v27);
        v4 = updated;
      }
      goto LABEL_32;
    }
LABEL_36:
    if ( v4 >= 0 )
    {
      v23 = CanDeletePath(*((const WCHAR **)a2 + 136));
      v4 = v23;
      if ( v23 < 0 )
      {
        if ( v23 == -2147024751 && v34 )
          return 0;
        else
          StringCchCopyW(260, (char *)a2 + 24, *((unsigned __int16 **)a2 + 136), HIDWORD(v25), v27);
      }
    }
    return v4;
  }
  return result;
}
