/*
 * XREFs of _ShellExecCommandFile@4 @ 0x69B60B0B
 * Callers:
 *     ?Execute@CScfFileExecute@@UAGJXZ @ 0x69B604A0 (-Execute@CScfFileExecute@@UAGJXZ.c)
 *     ?DDE_ShellFile@@YGHPBGPBIPAU_DDECONV@@@Z @ 0x69C6E920 (-DDE_ShellFile@@YGHPBGPBIPAU_DDECONV@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _SHGetPathFromIDListAlloc@12 @ 0x69937330 (_SHGetPathFromIDListAlloc@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     ?SFC_TrayCommand@@YGXPBG@Z @ 0x69B60790 (-SFC_TrayCommand@@YGXPBG@Z.c)
 *     _SHGetPrivateProfileInt@20 @ 0x69CBD61D (_SHGetPrivateProfileInt@20.c)
 */

void __usercall ShellExecCommandFile(const ITEMIDLIST *a1@<ecx>, unsigned int a2@<esi>)
{
  int v3; // esi
  LPCWSTR *v4; // eax
  int v5; // ecx
  HRESULT v6; // edi
  int v7; // edi
  int v8; // eax
  const unsigned __int16 *v10; // [esp+0h] [ebp-21Ch]
  void (__stdcall *v11)(LPVOID); // [esp+4h] [ebp-218h] BYREF
  unsigned __int16 *v12; // [esp+8h] [ebp-214h] BYREF
  unsigned __int16 *v13; // [esp+Ch] [ebp-210h] BYREF
  unsigned __int16 v14[260]; // [esp+10h] [ebp-20Ch] BYREF

  v14[0] = 0;
  if ( a1 )
  {
    v3 = 0;
    v13 = 0;
    v4 = (LPCWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v13);
    v6 = SHGetPathFromIDListAlloc(a1, v4, 0);
    if ( v6 >= 0 )
      v6 = StringCchCopyW(260, (char *)v14, v13, a2, v10);
    v7 = ~v6;
    if ( v13 )
    {
      v12 = v13;
      v11 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v11, &v12);
    }
    if ( v7 < 0 )
    {
      v8 = SHGetPrivateProfileInt(v5, v5, v14);
      if ( v8 )
      {
        while ( v8 != dword_69821CBC[2 * v3] )
        {
          if ( ++v3 )
            return;
        }
        ((void (__userpurge *)(int@<edi>, const unsigned __int16 *))*(&off_69821CC0 + 2 * v3))(v7, v14);
      }
    }
  }
}
