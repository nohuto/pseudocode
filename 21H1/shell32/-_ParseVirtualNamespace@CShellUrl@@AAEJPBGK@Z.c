/*
 * XREFs of ?_ParseVirtualNamespace@CShellUrl@@AAEJPBGK@Z @ 0x69B469C0
 * Callers:
 *     ?ParseFromOutsideSource@CShellUrl@@UAGJPBGK@Z @ 0x69B44E50 (-ParseFromOutsideSource@CShellUrl@@UAGJPBGK@Z.c)
 * Callees:
 *     ?SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z @ 0x69913240 (-SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CanContinue@CShellUrl@@AAEJXZ @ 0x69B4571F (-_CanContinue@CShellUrl@@AAEJXZ.c)
 *     ?_ParseSeparator@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAHH@Z @ 0x69B46686 (-_ParseSeparator@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAHH@Z.c)
 */

HRESULT __thiscall CShellUrl::_ParseVirtualNamespace(CShellUrl *this, const unsigned __int16 *lpString, char a3)
{
  const WCHAR *v3; // esi
  HRESULT CanContinue; // edi
  unsigned int v5; // ebx
  unsigned int v6; // esi
  unsigned int v7; // eax
  bool v8; // cf
  unsigned __int16 v9; // ax
  unsigned int v11; // [esp+0h] [ebp-230h]
  unsigned int *v12; // [esp+4h] [ebp-22Ch]
  unsigned int v14; // [esp+10h] [ebp-220h]
  LPITEMIDLIST ppidl; // [esp+18h] [ebp-218h] BYREF
  int v16; // [esp+1Ch] [ebp-214h] BYREF
  WCHAR String[262]; // [esp+20h] [ebp-210h] BYREF

  v3 = lpString;
  CanContinue = CShellUrl::_CanContinue(this);
  if ( CanContinue >= 0 )
  {
    CanContinue = -2147467259;
    if ( (a3 & 0x20) == 0 )
    {
      v5 = 0;
      do
      {
        if ( v5 >= 117 )
          break;
        CanContinue = SHGetKnownFolderIDList(
                        *(const KNOWNFOLDERID *const *)((char *)&c_rgVirtualNamespaces + v5 * 4),
                        dword_69827C14[v5],
                        0,
                        &ppidl);
        if ( CanContinue >= 0 )
        {
          CanContinue = SHGetNameAndFlagsW((IBindCtx_vtbl *)0x4001, ppidl, String, 0x104u, 0, v11, v12);
          if ( CanContinue >= 0 )
          {
            CanContinue = -2147467259;
            v6 = lstrlenW(v3);
            v7 = lstrlenW(String);
            v8 = v6 < v7;
            v14 = v7;
            v3 = lpString;
            if ( !v8 && !StrCmpNIW(String, lpString, v7) )
            {
              v9 = lpString[v14];
              if ( !v9 || v9 == 47 || v9 == 92 )
                CanContinue = CShellUrl::_ParseSeparator((LPWSTR *)this, ppidl, &lpString[v14], &v16, 0);
            }
          }
          CoTaskMemFree(ppidl);
        }
        v5 += 3;
      }
      while ( CanContinue < 0 );
    }
  }
  return CanContinue;
}
