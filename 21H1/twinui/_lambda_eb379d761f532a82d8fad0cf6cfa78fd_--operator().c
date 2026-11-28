/*
 * XREFs of _lambda_eb379d761f532a82d8fad0cf6cfa78fd_::operator() @ 0x102036FF
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_eb379d761f532a82d8fad0cf6cfa78fd___::Run @ 0x10205910 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_eb379d761f532a82d8fad0cf6cfa78fd___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100B6C30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     ?GetFilePathForDownloadedLocalTemplate@TemplateDownloadHelpers@@YGJPBGPAPAG@Z @ 0x102048F6 (-GetFilePathForDownloadedLocalTemplate@TemplateDownloadHelpers@@YGJPBGPAPAG@Z.c)
 *     ?GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YGJPBGPAPAG@Z @ 0x102049D1 (-GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YGJPBGPAPAG@Z.c)
 */

void __thiscall lambda_eb379d761f532a82d8fad0cf6cfa78fd_::operator()(int *this)
{
  HANDLE CurrentThread; // eax
  BOOL v3; // eax
  bool v4; // bl
  int FilePathForDownloadedTemplate; // eax
  HANDLE v6; // eax
  int v7; // [esp-4h] [ebp-34h]
  TemplateDownloadHelpers *v8; // [esp+0h] [ebp-30h]
  TemplateDownloadHelpers *v9; // [esp+0h] [ebp-30h]
  TemplateDownloadHelpers *v10; // [esp+0h] [ebp-30h]
  const unsigned __int16 *v11; // [esp+4h] [ebp-2Ch]
  const unsigned __int16 *v12; // [esp+4h] [ebp-2Ch]
  const unsigned __int16 *v13; // [esp+4h] [ebp-2Ch]
  unsigned __int16 **v14; // [esp+8h] [ebp-28h]
  unsigned __int16 **v15; // [esp+8h] [ebp-28h]
  unsigned __int16 **v16; // [esp+8h] [ebp-28h]
  LPCWSTR v17[3]; // [esp+Ch] [ebp-24h] BYREF
  LPCWSTR pszPath; // [esp+18h] [ebp-18h] BYREF
  int v19; // [esp+1Ch] [ebp-14h]
  int v20; // [esp+20h] [ebp-10h]
  LPCWSTR lpNewFileName; // [esp+24h] [ebp-Ch] BYREF
  int v22; // [esp+28h] [ebp-8h]
  int v23; // [esp+2Ch] [ebp-4h]

  CurrentThread = GetCurrentThread();
  v3 = SetThreadPriority(CurrentThread, 0x10000);
  v7 = *this;
  v4 = v3;
  memset(v17, 0, sizeof(v17));
  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         (int)v17,
         (int)L"!%s",
         v7) >= 0 )
  {
    pszPath = 0;
    v19 = 0;
    v20 = 0;
    lpNewFileName = 0;
    v22 = 0;
    v23 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszPath);
    v19 = -1;
    v20 = -1;
    if ( TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(v8, v11, v14) >= 0 && PathFileExistsW(pszPath) )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpNewFileName);
      v22 = -1;
      v23 = -1;
      FilePathForDownloadedTemplate = TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(v9, v12, v15);
    }
    else
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszPath);
      v19 = -1;
      v20 = -1;
      if ( TemplateDownloadHelpers::GetFilePathForDownloadedLocalTemplate(v9, v12, v15) < 0 || !PathFileExistsW(pszPath) )
      {
LABEL_11:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpNewFileName);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszPath);
        goto LABEL_12;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpNewFileName);
      v22 = -1;
      v23 = -1;
      FilePathForDownloadedTemplate = TemplateDownloadHelpers::GetFilePathForDownloadedLocalTemplate(v10, v13, v16);
    }
    if ( FilePathForDownloadedTemplate >= 0 && !PathFileExistsW(lpNewFileName) )
      MoveFileW(pszPath, lpNewFileName);
    goto LABEL_11;
  }
LABEL_12:
  if ( v4 )
  {
    v6 = GetCurrentThread();
    SetThreadPriority(v6, 0x20000);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v17);
}
