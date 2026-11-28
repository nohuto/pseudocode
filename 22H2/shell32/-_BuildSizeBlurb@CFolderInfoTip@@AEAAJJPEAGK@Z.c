/*
 * XREFs of ?_BuildSizeBlurb@CFolderInfoTip@@AEAAJJPEAGK@Z @ 0x1803D8068
 * Callers:
 *     ?_WalkNameSpace@CFolderInfoTip@@AEAAJPEAGK@Z @ 0x1803D81EC (-_WalkNameSpace@CFolderInfoTip@@AEAAJPEAGK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x1802390C0 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180297A14 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFolderInfoTip::_BuildSizeBlurb(CFolderInfoTip *this, int a2, char *a3)
{
  LONGLONG v6; // rcx
  HINSTANCE v7; // rax
  HINSTANCE v8; // rcx
  UINT v9; // edx
  unsigned __int16 *v11[3]; // [rsp+20h] [rbp-E8h] BYREF
  WCHAR pszBuf[20]; // [rsp+38h] [rbp-D0h] BYREF
  WCHAR Buffer[64]; // [rsp+60h] [rbp-A8h] BYREF

  *(_WORD *)a3 = 0;
  v6 = *((_QWORD *)this + 8);
  if ( v6 )
  {
    StrFormatByteSizeW(v6, pszBuf, 0x14u);
    v8 = Shell32Instance::get((HINSTANCE *)this + 43);
    v9 = 10532;
    if ( a2 < 0 )
      v9 = 10533;
    LoadStringW(v8, v9, Buffer, 64);
    if ( a2 >= 0 )
    {
      memset(v11, 0, sizeof(v11));
      if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
                  v11,
                  Buffer,
                  pszBuf) >= 0 )
        StringCchCopyW(a3, 128LL, (char *)v11[0]);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v11);
    }
  }
  else if ( !*((_DWORD *)this + 19) && !*((_DWORD *)this + 18) && !*((_BYTE *)this + 88) )
  {
    v7 = Shell32Instance::get((HINSTANCE *)this + 43);
    LoadStringW(v7, 0x2926u, (LPWSTR)a3, 128);
  }
  return 0LL;
}
