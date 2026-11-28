/*
 * XREFs of ?RemoveTemplate@CTemplateDownloader@@QAEJPBG@Z @ 0x1020578B
 * Callers:
 *     ?RemoveDownloadedTemplate@CConnectedSearchShellService@@UAGJPBG@Z @ 0x101FCAD0 (-RemoveDownloadedTemplate@CConnectedSearchShellService@@UAGJPBG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100B6C30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     ?GetFilePathForDownloadedLocalTemplate@TemplateDownloadHelpers@@YGJPBGPAPAG@Z @ 0x102048F6 (-GetFilePathForDownloadedLocalTemplate@TemplateDownloadHelpers@@YGJPBGPAPAG@Z.c)
 *     ?GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YGJPBGPAPAG@Z @ 0x102049D1 (-GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YGJPBGPAPAG@Z.c)
 *     ?RemoveTemplateFromArray@TemplateDownloadHelpers@@YGJAAVCSimpleCaseInsensitiveOrdinalStringArray@@PBG@Z @ 0x102058B8 (-RemoveTemplateFromArray@TemplateDownloadHelpers@@YGJAAVCSimpleCaseInsensitiveOrdinalStringArray.c)
 */

int __thiscall CTemplateDownloader::RemoveTemplate(RTL_SRWLOCK *this, const unsigned __int16 *a2)
{
  RTL_SRWLOCK *v2; // ebx
  int v3; // edi
  TemplateDownloadHelpers *v5; // [esp+0h] [ebp-28h]
  TemplateDownloadHelpers *v6; // [esp+0h] [ebp-28h]
  struct CSimpleCaseInsensitiveOrdinalStringArray *v7; // [esp+4h] [ebp-24h]
  struct CSimpleCaseInsensitiveOrdinalStringArray *v8; // [esp+4h] [ebp-24h]
  const unsigned __int16 *v9; // [esp+8h] [ebp-20h]
  const unsigned __int16 *v10; // [esp+8h] [ebp-20h]
  const WCHAR *v11[3]; // [esp+Ch] [ebp-1Ch] BYREF
  LPCWSTR lpFileName; // [esp+18h] [ebp-10h] BYREF
  int v13; // [esp+1Ch] [ebp-Ch]
  int v14; // [esp+20h] [ebp-8h]
  RTL_SRWLOCK *v15; // [esp+24h] [ebp-4h]

  v15 = this;
  v2 = this + 22;
  AcquireSRWLockExclusive(this + 22);
  v3 = TemplateDownloadHelpers::RemoveTemplateFromArray(v5, v7, v9);
  if ( v3 >= 0 )
    v3 = TemplateDownloadHelpers::RemoveTemplateFromArray(v6, v8, v10);
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  if ( v3 >= 0 )
  {
    lpFileName = 0;
    v13 = 0;
    v14 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpFileName);
    v13 = -1;
    v14 = -1;
    if ( TemplateDownloadHelpers::GetFilePathForDownloadedTemplate((const WCHAR *)a2, (unsigned __int16 **)&lpFileName) >= 0 )
      DeleteFileW(lpFileName);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpFileName);
    v13 = -1;
    v14 = -1;
    if ( TemplateDownloadHelpers::GetFilePathForDownloadedLocalTemplate(
           (const WCHAR *)a2,
           (unsigned __int16 **)&lpFileName) >= 0 )
      DeleteFileW(lpFileName);
    memset(v11, 0, sizeof(v11));
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           (int)v11,
           (int)L"!%s",
           a2) >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpFileName);
      v13 = -1;
      v14 = -1;
      if ( TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(v11[0], (unsigned __int16 **)&lpFileName) >= 0 )
        DeleteFileW(lpFileName);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpFileName);
      v13 = -1;
      v14 = -1;
      if ( TemplateDownloadHelpers::GetFilePathForDownloadedLocalTemplate(v11[0], (unsigned __int16 **)&lpFileName) >= 0 )
        DeleteFileW(lpFileName);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v11);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpFileName);
  }
  return v3;
}
