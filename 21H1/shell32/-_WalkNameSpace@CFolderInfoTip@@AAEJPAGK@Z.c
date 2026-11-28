/*
 * XREFs of ?_WalkNameSpace@CFolderInfoTip@@AAEJPAGK@Z @ 0x69BA920F
 * Callers:
 *     ?GetInfoTip@CFolderInfoTip@@UAGJKPAPAG@Z @ 0x69BA88F0 (-GetInfoTip@CFolderInfoTip@@UAGJKPAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?get@Shell32Instance@@QAEPAUHINSTANCE__@@XZ @ 0x69A632C1 (-get@Shell32Instance@@QAEPAUHINSTANCE__@@XZ.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x69AACE99 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJ.c)
 *     ?_BuildFileBlurb@CFolderInfoTip@@AAEJJPAGK@Z @ 0x69BA8F4F (-_BuildFileBlurb@CFolderInfoTip@@AAEJJPAGK@Z.c)
 *     ?_BuildFolderBlurb@CFolderInfoTip@@AAEJJPAGK@Z @ 0x69BA900B (-_BuildFolderBlurb@CFolderInfoTip@@AAEJJPAGK@Z.c)
 *     ?_BuildSizeBlurb@CFolderInfoTip@@AAEJJPAGK@Z @ 0x69BA90C1 (-_BuildSizeBlurb@CFolderInfoTip@@AAEJJPAGK@Z.c)
 */

HRESULT __thiscall CFolderInfoTip::_WalkNameSpace(CFolderInfoTip *this, char *psz, unsigned int a3)
{
  HRESULT v3; // edi
  DWORD TickCount; // eax
  LPVOID v5; // edx
  int v6; // eax
  unsigned int v7; // ecx
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  HINSTANCE v10; // eax
  unsigned int v12; // [esp+0h] [ebp-3B4h]
  const unsigned __int16 *v13; // [esp+4h] [ebp-3B0h]
  LPVOID ppv; // [esp+14h] [ebp-3A0h] BYREF
  unsigned __int16 *v16[3]; // [esp+18h] [ebp-39Ch] BYREF
  char v17[256]; // [esp+24h] [ebp-390h] BYREF
  unsigned __int16 v18[128]; // [esp+124h] [ebp-290h] BYREF
  unsigned __int16 v19[128]; // [esp+224h] [ebp-190h] BYREF
  WCHAR Buffer[70]; // [esp+324h] [ebp-90h] BYREF
  int v21; // [esp+3B0h] [ebp-4h]

  *(_WORD *)psz = 0;
  v3 = CoCreateInstance(&CLSID_NamespaceWalker, 0, 3u, &_GUID_57ced8a7_3f4a_432c_9350_30f24483f74f, &ppv);
  if ( v3 >= 0 )
  {
    TickCount = GetTickCount();
    v5 = ppv;
    *((_DWORD *)this + 12) = TickCount;
    v6 = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, int, int, char *))(*(_DWORD *)v5 + 12))(
           *(_DWORD *)(*(_DWORD *)v5 + 12),
           v5,
           *((_DWORD *)this + 7),
           12,
           10,
           this != 0 ? (char *)this + 12 : 0);
    CFolderInfoTip::_BuildSizeBlurb(this, v6, v17, v7);
    CFolderInfoTip::_BuildFileBlurb((HINSTANCE *)this, v8, v19, v8);
    CFolderInfoTip::_BuildFolderBlurb((HINSTANCE *)this, v9, v18, v9);
    v10 = Shell32Instance::get((HINSTANCE *)this + 77);
    LoadStringW(v10, 0x2923u, Buffer, 64);
    memset(v16, 0, sizeof(v16));
    v21 = 0;
    v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
           (int)v16,
           (unsigned int)Buffer,
           v17,
           v18,
           v19);
    if ( v3 >= 0 )
    {
      v3 = StringCchCopyW(1024, psz, v16[0], v12, v13);
      StrTrimW((PWSTR)psz, L" \n\r");
    }
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    v21 = 1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v16);
  }
  return v3;
}
