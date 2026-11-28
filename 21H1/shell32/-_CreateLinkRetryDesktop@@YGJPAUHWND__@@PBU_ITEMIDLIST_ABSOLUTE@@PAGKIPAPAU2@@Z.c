/*
 * XREFs of ?_CreateLinkRetryDesktop@@YGJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@PAGKIPAPAU2@@Z @ 0x69A73D2A
 * Callers:
 *     _SHCreateLinksEx@28 @ 0x69A74B50 (_SHCreateLinksEx@28.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?get@Shell32Instance@@QAEPAUHINSTANCE__@@XZ @ 0x69A632C1 (-get@Shell32Instance@@QAEPAUHINSTANCE__@@XZ.c)
 *     _CreateLinkToPidl@20 @ 0x69A743C0 (_CreateLinkToPidl@20.c)
 */

int __userpurge _CreateLinkRetryDesktop@<eax>(
        int a1@<edx>,
        HWND a2@<ecx>,
        char *lpString2,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        unsigned __int16 *a5,
        _DWORD *a6,
        unsigned int a7,
        struct _ITEMIDLIST_ABSOLUTE **a8)
{
  int LinkToPidl; // ebx
  int v9; // edi
  HINSTANCE v10; // eax
  HINSTANCE v11; // eax
  unsigned int v13; // [esp+0h] [ebp-238h]
  const unsigned __int16 *v14; // [esp+4h] [ebp-234h]
  HMODULE hLibModule; // [esp+1Ch] [ebp-21Ch] BYREF
  WCHAR String1[266]; // [esp+20h] [ebp-218h] BYREF
  int v19; // [esp+234h] [ebp-4h]

  LinkToPidl = -2147467259;
  if ( a6 )
    *a6 = 0;
  if ( !*(_WORD *)lpString2
    || ((unsigned __int8)a5 & 4) == 0
    || (LinkToPidl = CreateLinkToPidl(a1, lpString2, 0, a6, a5), LinkToPidl < 0) )
  {
    hLibModule = 0;
    v9 = 7;
    v19 = 0;
    if ( ((unsigned __int8)a5 & 4) != 0 )
    {
      if ( (int)SHGetFolderPathEx(&FOLDERID_Desktop, 0, 0, String1, 260) >= 0 )
      {
        if ( lstrcmpiW(String1, (LPCWSTR)lpString2) )
        {
          v10 = Shell32Instance::get(&hLibModule);
          v9 = _ShellMessageBoxW(v10, a2, (LPCWSTR)0x2215, (LPCWSTR)0x1039, 0x34u);
          if ( v9 == 6 )
          {
            StringCchCopyW(260, lpString2, String1, v13, v14);
            goto LABEL_13;
          }
        }
      }
    }
    else
    {
      if ( (int)SHGetFolderPathEx(&FOLDERID_Desktop, 0, 0, lpString2, 260) >= 0 )
      {
        v9 = 6;
LABEL_13:
        if ( *(_WORD *)lpString2 )
          LinkToPidl = CreateLinkToPidl(a1, lpString2, 0, a6, a5);
        goto LABEL_16;
      }
      v9 = 7;
    }
LABEL_16:
    if ( LinkToPidl < 0 && v9 != 7 )
    {
      v11 = Shell32Instance::get(&hLibModule);
      _ShellMessageBoxW(v11, a2, (LPCWSTR)0x2219, (LPCWSTR)0x1039, 0x40u);
    }
    v19 = 1;
    if ( hLibModule )
      FreeLibrary(hLibModule);
  }
  return LinkToPidl;
}
