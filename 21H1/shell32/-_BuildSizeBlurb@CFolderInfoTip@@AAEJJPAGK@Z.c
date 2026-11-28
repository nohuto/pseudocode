/*
 * XREFs of ?_BuildSizeBlurb@CFolderInfoTip@@AAEJJPAGK@Z @ 0x69BA90C1
 * Callers:
 *     ?_WalkNameSpace@CFolderInfoTip@@AAEJPAGK@Z @ 0x69BA920F (-_WalkNameSpace@CFolderInfoTip@@AAEJPAGK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?get@Shell32Instance@@QAEPAUHINSTANCE__@@XZ @ 0x69A632C1 (-get@Shell32Instance@@QAEPAUHINSTANCE__@@XZ.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x69AACE99 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJ.c)
 */

int __thiscall CFolderInfoTip::_BuildSizeBlurb(CFolderInfoTip *this, int a2, char *lpBuffer, unsigned int a4)
{
  int v5; // eax
  HINSTANCE v6; // eax
  HINSTANCE v7; // eax
  UINT v9; // [esp-Ch] [ebp-E0h]
  unsigned int v10; // [esp+0h] [ebp-D4h]
  const unsigned __int16 *v11; // [esp+4h] [ebp-D0h]
  unsigned __int16 *v12[3]; // [esp+10h] [ebp-C4h] BYREF
  WCHAR Buffer[64]; // [esp+1Ch] [ebp-B8h] BYREF
  WCHAR pszBuf[26]; // [esp+9Ch] [ebp-38h] BYREF
  int v15; // [esp+D0h] [ebp-4h]

  *(_WORD *)lpBuffer = 0;
  v5 = *((_DWORD *)this + 9) | *((_DWORD *)this + 8);
  if ( *((_QWORD *)this + 4) )
  {
    StrFormatByteSizeW(*((_QWORD *)this + 4), pszBuf, 0x14u);
    if ( a2 < 0 )
      v9 = 10533;
    else
      v9 = 10532;
    v7 = Shell32Instance::get((HINSTANCE *)this + 77);
    LoadStringW(v7, v9, Buffer, 64);
    if ( a2 >= 0 )
    {
      memset(v12, 0, sizeof(v12));
      v15 = 0;
      if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
             (int)v12,
             (unsigned int)Buffer,
             pszBuf) >= 0 )
        StringCchCopyW(128, lpBuffer, v12[0], v10, v11);
      v15 = 1;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v12);
    }
  }
  else if ( *((_DWORD *)this + 11) == v5 && *((_DWORD *)this + 10) == v5 && *((_BYTE *)this + 56) == (_BYTE)v5 )
  {
    v6 = Shell32Instance::get((HINSTANCE *)this + 77);
    LoadStringW(v6, 0x2926u, (LPWSTR)lpBuffer, 128);
  }
  return 0;
}
