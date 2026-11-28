/*
 * XREFs of ?s_GetCallingAppIdAndPackageFamilyName@CSearchSuggestionsProvider@@CGJPAPAG0@Z @ 0x103597AB
 * Callers:
 *     ?RuntimeClassInitialize@CSearchSuggestionsProvider@@QAEJXZ @ 0x1035940C (-RuntimeClassInitialize@CSearchSuggestionsProvider@@QAEJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?GetCallingProcessAppId@CallerIdentity@@YGJPAPAG@Z @ 0x100A9A81 (-GetCallingProcessAppId@CallerIdentity@@YGJPAPAG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?s_GetPackageFamilyNameFromAppId@CSearchSuggestionsProvider@@CGJPBGPAPAG@Z @ 0x10359916 (-s_GetPackageFamilyNameFromAppId@CSearchSuggestionsProvider@@CGJPBGPAPAG@Z.c)
 */

int __fastcall CSearchSuggestionsProvider::s_GetCallingAppIdAndPackageFamilyName(unsigned __int16 **a1, _DWORD *a2)
{
  int CallingProcessAppId; // eax
  signed int v4; // esi
  unsigned __int16 *v5; // edi
  int PackageFamilyNameFromAppId; // eax
  int v7; // eax
  unsigned __int16 *FileNameW; // eax
  unsigned int v9; // kr00_4
  int v10; // ecx
  const unsigned __int16 *v12; // [esp+0h] [ebp-234h]
  unsigned __int16 **v13; // [esp+4h] [ebp-230h]
  unsigned __int16 *v15; // [esp+10h] [ebp-224h] BYREF
  int v16; // [esp+14h] [ebp-220h]
  int v17; // [esp+18h] [ebp-21Ch]
  int v18; // [esp+1Ch] [ebp-218h] BYREF
  int v19; // [esp+20h] [ebp-214h]
  int v20; // [esp+24h] [ebp-210h]
  WCHAR Filename[260]; // [esp+28h] [ebp-20Ch] BYREF

  *a1 = 0;
  *a2 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v15);
  v16 = -1;
  v17 = -1;
  CallingProcessAppId = CallerIdentity::GetCallingProcessAppId(&v15);
  v4 = CallingProcessAppId;
  if ( CallingProcessAppId < 0 )
  {
    if ( CallingProcessAppId == -2147023728 )
    {
      if ( GetModuleFileNameW(0, Filename, 0x104u) - 1 <= 0x103 )
      {
        FileNameW = (unsigned __int16 *)PathFindFileNameW(Filename);
        v9 = wcslen(FileNameW);
        v4 = _AllocStringWorker<CTCoAllocPolicy>(FileNameW, v9, v10, a1);
      }
      else
      {
        v4 = -2147024774;
      }
    }
  }
  else
  {
    v18 = 0;
    v19 = 0;
    v20 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v18);
    v5 = v15;
    v19 = -1;
    v20 = -1;
    PackageFamilyNameFromAppId = CSearchSuggestionsProvider::s_GetPackageFamilyNameFromAppId(v12, v13);
    v4 = PackageFamilyNameFromAppId;
    if ( PackageFamilyNameFromAppId >= 0 || PackageFamilyNameFromAppId == -2147023728 )
    {
      v7 = v18;
      v4 = 0;
      v15 = 0;
      v17 = 0;
      v16 = 0;
      v18 = 0;
      v20 = 0;
      v19 = 0;
      *a1 = v5;
      *a2 = v7;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v18);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v15);
  return v4;
}
