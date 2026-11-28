/*
 * XREFs of ?Initialize@COpenPowershellAsAdmin@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x180376C40
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180091960 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18010F6C4 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x180376B00 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHK.c)
 *     ?Initialize@COpenCmdPromptAsAdmin@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x180376BA0 (-Initialize@COpenCmdPromptAsAdmin@@UEAAJPEBGPEAUIPropertyBag@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall COpenPowershellAsAdmin::Initialize(
        COpenPowershellAsAdmin *this,
        const unsigned __int16 *a2,
        struct IPropertyBag *a3)
{
  int v4; // ebx
  _QWORD *v5; // rdi
  _QWORD v7[4]; // [rsp+20h] [rbp-248h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-228h] BYREF

  v4 = COpenCmdPromptAsAdmin::Initialize(this, a2, a3);
  if ( v4 < 0 )
    return (unsigned int)v4;
  memset(v7, 0, 24);
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
         (__int64)v7,
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\PowerShell\\3",
         (__int64)L"ConsoleHostShortcutTarget");
  if ( v4 < 0 )
  {
    v5 = (_QWORD *)((char *)this + 8);
    goto LABEL_8;
  }
  if ( (unsigned int)SHExpandEnvironmentStringsW(v7[0], pszPath, 260LL) )
  {
    if ( !PathFileExistsW(pszPath) )
      goto LABEL_9;
    v5 = (_QWORD *)((char *)this + 8);
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)this + 8,
           (char *)pszPath,
           0xFFFFFFFFFFFFFFFFuLL);
LABEL_8:
    if ( v4 != -2147024894 )
      goto LABEL_10;
LABEL_9:
    v5 = (_QWORD *)((char *)this + 8);
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)this + 8,
           (char *)L"powershell",
           0xFFFFFFFFFFFFFFFFuLL);
    goto LABEL_10;
  }
  v4 = -2147467259;
  v5 = (_QWORD *)((char *)this + 8);
LABEL_10:
  if ( v4 >= 0 )
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
           v5,
           (char *)L" -noexit -command Set-Location -literalPath '%V'",
           0x30uLL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v7);
  return (unsigned int)v4;
}
