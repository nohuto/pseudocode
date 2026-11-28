/*
 * XREFs of ?InitTree@CRegTreeOptions@@UAGJPAUHWND__@@PAUHKEY__@@PBD2@Z @ 0x69B9B6F0
 * Callers:
 *     <none>
 * Callees:
 *     _SetWindowSubclass@16 @ 0x69951857 (_SetWindowSubclass@16.c)
 *     _ImageList_Destroy@4 @ 0x69955220 (_ImageList_Destroy@4.c)
 *     _Str_SetPtrW@8 @ 0x6995D8C0 (_Str_SetPtrW@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 *     ??0?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QAE@ABU?$DefaultEqualityPredicate@PAUHSTRING__@@@1234@Upermission@01234@@Z @ 0x69B99F66 (--0-$Vector@PAUHSTRING__@@U-$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Founda.c)
 *     ?CreateStandardImageList@CRegTreeOptions@@IAEXXZ @ 0x69B9A8C8 (-CreateStandardImageList@CRegTreeOptions@@IAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVector@PAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PAUHSTRING__@@@567@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x69B9BE70 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IVe_ea_69B9BE70.c)
 *     ?_RegEnumTree@CRegTreeOptions@@IAEXPAXPAU_TREEITEM@@1@Z @ 0x69B9D39E (-_RegEnumTree@CRegTreeOptions@@IAEXPAXPAU_TREEITEM@@1@Z.c)
 */

int __userpurge CRegTreeOptions::InitTree@<eax>(
        int a1@<ebx>,
        CRegTreeOptions *this,
        HWND a3,
        HKEY a4,
        const char *pszPath,
        const char *pszSrc)
{
  _DWORD *v6; // eax
  _DWORD *v7; // eax
  struct _IMAGELIST *v8; // eax
  WPARAM v10; // [esp-Ch] [ebp-1064h]
  int v11; // [esp-8h] [ebp-1060h]
  UINT_PTR v12; // [esp-4h] [ebp-105Ch]
  LPARAM v13; // [esp-4h] [ebp-105Ch]
  DWORD_PTR v14; // [esp+4h] [ebp-1054h] BYREF
  WCHAR pwszDst[2084]; // [esp+Ch] [ebp-104Ch] BYREF

  if ( !a4 || !pszPath )
    return -2147024809;
  if ( pszSrc )
  {
    SHAnsiToUnicode(pszSrc, pwszDst, 2084);
    Str_SetPtrW((LPWSTR *)this + 5, pwszDst);
  }
  LODWORD(v12) = a1;
  *((_DWORD *)this + 4) = a3;
  SHSetWindowBits(a3, -16, 256, 0);
  if ( *((_DWORD *)this + 6) )
  {
    v11 = *((_DWORD *)this + 6);
    *((_DWORD *)this + 6) = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Microsoft::WRL::FtmBase>::Release(v11);
  }
  *((_DWORD *)this + 6) = 0;
  v6 = operator new(0x4Cu);
  if ( v6 )
  {
    v7 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>(
           v6,
           (int)&std::nothrow,
           SHIDWORD(v14));
    if ( v7 )
      *((_DWORD *)this + 6) = v7;
  }
  SetWindowSubclass(0, (SUBCLASSPROC)this, v12, v14);
  CRegTreeOptions::CreateStandardImageList(this);
  HIDWORD(v10) = *((_DWORD *)this + 7);
  LODWORD(v10) = 0;
  v8 = (struct _IMAGELIST *)SendMessageW((HWND)*((_DWORD *)this + 4), 0x1109u, v10, v13);
  if ( v8 )
    ImageList_Destroy(v8);
  SetPropW(*((HWND *)this + 4), L"MSAAStateImageMapCount", (HANDLE)5);
  SetPropW(*((HWND *)this + 4), L"MSAAStateImageMapAddr", dword_6988A594);
  if ( !SHRegOpenUSKeyA(pszPath, 8u, 0, (PHUSKEY)&v14 + 1, 0) )
  {
    CRegTreeOptions::_RegEnumTree(this, (HUSKEY)HIDWORD(v14), 0, (struct _TREEITEM *)0xFFFF0000);
    SHRegCloseUSKey((HUSKEY)HIDWORD(v14));
  }
  return 0;
}
