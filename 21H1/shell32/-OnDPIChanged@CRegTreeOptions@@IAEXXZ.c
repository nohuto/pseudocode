/*
 * XREFs of ?OnDPIChanged@CRegTreeOptions@@IAEXXZ @ 0x69B9BCBE
 * Callers:
 *     ?s_TreeViewSubclassWndProc@CRegTreeOptions@@KGJPAUHWND__@@IIJIK@Z @ 0x69B9DDE0 (-s_TreeViewSubclassWndProc@CRegTreeOptions@@KGJPAUHWND__@@IIJIK@Z.c)
 * Callees:
 *     _ImageList_Destroy@4 @ 0x69955220 (_ImageList_Destroy@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CreateStandardImageList@CRegTreeOptions@@IAEXXZ @ 0x69B9A8C8 (-CreateStandardImageList@CRegTreeOptions@@IAEXXZ.c)
 *     ?GetAt@?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UAGJIPAPAUHSTRING__@@@Z @ 0x69B9ADB0 (-GetAt@-$Vector@PAUHSTRING__@@U-$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Fo.c)
 *     ?LoadDefaultIconImage@CRegTreeOptions@@IAEHPBG@Z @ 0x69B9BA30 (-LoadDefaultIconImage@CRegTreeOptions@@IAEHPBG@Z.c)
 *     ?get_Size@?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UAGJPAI@Z @ 0x69B9DD80 (-get_Size@-$Vector@PAUHSTRING__@@U-$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections.c)
 */

void __thiscall CRegTreeOptions::OnDPIChanged(CRegTreeOptions *this)
{
  struct _IMAGELIST *v2; // eax
  char *i; // edi
  unsigned __int16 *StringRawBuffer; // eax
  WPARAM v5; // [esp-8h] [ebp-20h]
  LPARAM v6; // [esp+0h] [ebp-18h]
  LPARAM v7; // [esp+0h] [ebp-18h]
  unsigned int v8; // [esp+Ch] [ebp-Ch] BYREF
  HSTRING string; // [esp+10h] [ebp-8h] BYREF

  v2 = (struct _IMAGELIST *)SendMessageW((HWND)*((_DWORD *)this + 4), 0x1109u, 0LL, v6);
  if ( v2 )
    ImageList_Destroy(v2);
  CRegTreeOptions::CreateStandardImageList(this);
  v8 = 0;
  if ( (int)Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::get_Size(
              *((_DWORD *)this + 6),
              &v8) >= 0 )
  {
    for ( i = 0; (unsigned int)i < v8; ++i )
    {
      if ( Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::GetAt(
             *((RTL_SRWLOCK **)this + 6),
             i,
             &string) >= 0 )
      {
        StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(string, 0);
        CRegTreeOptions::LoadDefaultIconImage((HIMAGELIST *)this, StringRawBuffer);
      }
    }
  }
  HIDWORD(v5) = *((_DWORD *)this + 7);
  LODWORD(v5) = 0;
  SendMessageW(*((HWND *)this + 4), 0x1109u, v5, v7);
}
