/*
 * XREFs of ?_BuildFolderBlurb@CFolderInfoTip@@AAEJJPAGK@Z @ 0x69BA900B
 * Callers:
 *     ?_WalkNameSpace@CFolderInfoTip@@AAEJPAGK@Z @ 0x69BA920F (-_WalkNameSpace@CFolderInfoTip@@AAEJPAGK@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69924115 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?get@Shell32Instance@@QAEPAUHINSTANCE__@@XZ @ 0x69A632C1 (-get@Shell32Instance@@QAEPAUHINSTANCE__@@XZ.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x69AACE99 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJ.c)
 */

int __thiscall CFolderInfoTip::_BuildFolderBlurb(HINSTANCE *this, int a2, unsigned __int16 *a3, unsigned int a4)
{
  HINSTANCE v5; // eax
  int v6; // eax
  unsigned int v8; // [esp+0h] [ebp-ACh]
  const unsigned __int16 *v9; // [esp+4h] [ebp-A8h]
  unsigned __int16 *v10[3]; // [esp+10h] [ebp-9Ch] BYREF
  WCHAR Buffer[70]; // [esp+1Ch] [ebp-90h] BYREF
  int v12; // [esp+A8h] [ebp-4h]

  memset(v10, 0, sizeof(v10));
  *a3 = 0;
  v12 = 0;
  if ( this[10] )
  {
    v5 = Shell32Instance::get(this + 77);
    LoadStringW(v5, 0x2928u, Buffer, 64);
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
           (int)v10,
           (unsigned int)Buffer,
           this + 46);
  }
  else
  {
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (char **)v10,
           &pszSubIdList,
           0xFFFFFFFF);
  }
  if ( v6 >= 0 )
    StringCchCopyW(128, (char *)a3, v10[0], v8, v9);
  v12 = 1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v10);
  return 0;
}
