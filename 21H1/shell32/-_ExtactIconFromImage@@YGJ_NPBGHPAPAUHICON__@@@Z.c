/*
 * XREFs of ?_ExtactIconFromImage@@YGJ_NPBGHPAPAUHICON__@@@Z @ 0x698A5A5E
 * Callers:
 *     ?_ExtractIconsFromImage@@YGH_NPBGHIPAPAUHICON__@@@Z @ 0x698A59EF (-_ExtractIconsFromImage@@YGH_NPBGHIPAPAUHICON__@@@Z.c)
 * Callees:
 *     ?SHSimpleItemFromAttributes@@YGJPBGKABU_GUID@@PAPAX@Z @ 0x698A5C02 (-SHSimpleItemFromAttributes@@YGJPBGKABU_GUID@@PAPAX@Z.c)
 *     ?IsImageSizeSufficientForRequestedSize@@YGJPBGH@Z @ 0x698A5CA3 (-IsImageSizeSufficientForRequestedSize@@YGJPBGH@Z.c)
 *     ?_TranslateMRTStringToAbsoluteFilePath@@YGJPBG00PAPAG@Z @ 0x698A6B52 (-_TranslateMRTStringToAbsoluteFilePath@@YGJPBG00PAPAG@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     ?CreateIconFromBitmap@@YGJIPAUHBITMAP__@@PAPAUHICON__@@@Z @ 0x69952223 (-CreateIconFromBitmap@@YGJIPAUHBITMAP__@@PAPAUHICON__@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHBITMAP__@@P6GHPAX@Z$1?DeleteObject@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUHBITMAP__@@XZ @ 0x699901E8 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHBITMAP__@@P6GHPAX@Z$1-DeleteObject@.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void *__userpurge _ExtactIconFromImage@<eax>(char a1@<cl>, int a2, const unsigned __int16 *a3, int a4, HICON *a5)
{
  void *IconFromBitmap; // esi
  void *v6; // eax
  void *v7; // esi
  int (__thiscall *v8)(_DWORD, void *, int, int, int, int); // edi
  int v9; // eax
  const unsigned __int16 *v11; // [esp+0h] [ebp-68h]
  HBITMAP v12; // [esp+0h] [ebp-68h]
  char *v13; // [esp+4h] [ebp-64h]
  char *v14; // [esp+4h] [ebp-64h]
  int v15; // [esp+8h] [ebp-60h]
  BOOL (__stdcall *v16)(HGDIOBJ); // [esp+10h] [ebp-58h] BYREF
  unsigned int v17; // [esp+14h] [ebp-54h]
  int v18; // [esp+18h] [ebp-50h] BYREF
  unsigned __int16 v19[2]; // [esp+1Ch] [ebp-4Ch] BYREF
  int v20; // [esp+20h] [ebp-48h]
  int v21; // [esp+24h] [ebp-44h]
  int v22; // [esp+28h] [ebp-40h] BYREF
  void *v23; // [esp+2Ch] [ebp-3Ch] BYREF
  unsigned __int16 v24[26]; // [esp+30h] [ebp-38h] BYREF
  int v25; // [esp+64h] [ebp-4h]

  v17 = (unsigned int)a3;
  *(_DWORD *)v19 = 0;
  v20 = 0;
  *(_DWORD *)a3 = 0;
  v21 = 0;
  v25 = 0;
  if ( a1 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v19);
    v20 = -1;
    v21 = -1;
    *(_DWORD *)v19 = 0;
    IconFromBitmap = (void *)StringCchPrintfW(v24, 0x14u, L"%d", a2);
    if ( (int)IconFromBitmap < 0
      || (IconFromBitmap = (void *)_TranslateMRTStringToAbsoluteFilePath(v24, v19, v11, (unsigned __int16 **)v13),
          (int)IconFromBitmap < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileicon.cpp",
        IconFromBitmap,
        (unsigned int)v11,
        v13,
        v15);
    }
    else
    {
      IconFromBitmap = 0;
    }
    if ( (int)IconFromBitmap < 0 )
      goto LABEL_8;
  }
  IconFromBitmap = (void *)IsImageSizeSufficientForRequestedSize(v11, (int)v13);
  if ( (int)IconFromBitmap < 0 )
  {
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileicon.cpp",
      IconFromBitmap,
      (unsigned int)v11,
      v13,
      v15);
  }
  else
  {
    v23 = 0;
    LOBYTE(v25) = 1;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v23);
    v6 = (void *)SHSimpleItemFromAttributes(
                   (const unsigned __int16 *)&_GUID_bcc18b79_ba16_442f_80c4_8a59c30c463b,
                   (unsigned int)&v23,
                   (const struct _GUID *)v11,
                   (void **)v13);
    IconFromBitmap = v6;
    if ( (int)v6 >= 0 )
    {
      v22 = 0;
      LOBYTE(v25) = 2;
      v7 = v23;
      v8 = *(int (__thiscall **)(_DWORD, void *, int, int, int, int))(*(_DWORD *)v23 + 12);
      v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (__stdcall *)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned int,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>::put(&v22);
      IconFromBitmap = (void *)v8(v8, v7, a2, a2, 8, v9);
      if ( (int)IconFromBitmap >= 0
        && (IconFromBitmap = (void *)CreateIconFromBitmap(v17, v12, (HICON *)v14), (int)IconFromBitmap >= 0) )
      {
        IconFromBitmap = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileicon.cpp",
          IconFromBitmap,
          (unsigned int)v12,
          v14,
          v15);
      }
      LOBYTE(v25) = 1;
      if ( v22 )
      {
        v18 = v22;
        v16 = DeleteObject;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v16, &v18);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileicon.cpp",
        v6,
        (unsigned int)v12,
        v14,
        v15);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v23);
  }
  v25 = 3;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v19);
  return IconFromBitmap;
}
