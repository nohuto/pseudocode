/*
 * XREFs of ?s_PromptForCreds@CRunAsNewUser@@CGJJPBGPAPAXPAK@Z @ 0x69A1F30F
 * Callers:
 *     ?s_RunAsThreadProc@CRunAsNewUser@@CGKPAX@Z @ 0x69A1F490 (-s_RunAsThreadProc@CRunAsNewUser@@CGKPAX@Z.c)
 * Callees:
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPAPAG@Z @ 0x698F9306 (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x69A1EB65 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ.c)
 *     ?ErrorCodeFromHResult@@YGKJ@Z @ 0x69A1EC30 (-ErrorCodeFromHResult@@YGKJ@Z.c)
 */

int __userpurge CRunAsNewUser::s_PromptForCreds@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        LPVOID *ppvOutAuthBuffer,
        ULONG *a4,
        void **a5,
        unsigned int *a6)
{
  int v7; // esi
  WCHAR *v8; // edi
  DWORD v9; // eax
  signed int v10; // eax
  signed int LastError; // eax
  bool v12; // sf
  ULONG *v14; // [esp-Ch] [ebp-658h]
  int v15[3]; // [esp+10h] [ebp-63Ch] BYREF
  int v16; // [esp+1Ch] [ebp-630h]
  ULONG *pulOutAuthBufferSize; // [esp+20h] [ebp-62Ch]
  _CREDUI_INFOW pUiInfo; // [esp+24h] [ebp-628h] BYREF
  ULONG pulAuthPackage; // [esp+38h] [ebp-614h] BYREF
  WCHAR v20[512]; // [esp+3Ch] [ebp-610h] BYREF
  WCHAR Buffer[262]; // [esp+43Ch] [ebp-210h] BYREF
  int v22; // [esp+648h] [ebp-4h]

  v16 = a2;
  pulOutAuthBufferSize = a4;
  *ppvOutAuthBuffer = 0;
  *a4 = 0;
  if ( LoadStringW(g_hinst, 0xC701u, Buffer, 256) && LoadStringW(g_hinst, 0xC702u, v20, 512) )
  {
    memset(v15, 0, sizeof(v15));
    v22 = 0;
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
           (int)v15,
           (int)v20,
           a1);
    if ( v7 >= 0 )
    {
      v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
             v15,
             &pulAuthPackage);
      if ( v7 >= 0 )
      {
        pUiInfo.cbSize = 20;
        pUiInfo.hwndParent = 0;
        pUiInfo.hbmBanner = 0;
        v8 = (WCHAR *)pulAuthPackage;
        pUiInfo.pszCaptionText = Buffer;
        v14 = pulOutAuthBufferSize;
        pulAuthPackage = 0;
        pUiInfo.pszMessageText = v8;
        v9 = ErrorCodeFromHResult(v16);
        v10 = CredUIPromptForWindowsCredentialsW(
                &pUiInfo,
                v9,
                &pulAuthPackage,
                0,
                0,
                ppvOutAuthBuffer,
                v14,
                0,
                0x80000u);
        v7 = v10;
        if ( v10 > 0 )
          v7 = (unsigned __int16)v10 | 0x80070000;
        CoTaskMemFree(v8);
      }
    }
    v22 = 1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v15);
  }
  else
  {
    LastError = GetLastError();
    v7 = LastError;
    v12 = LastError < 0;
    if ( LastError > 0 )
    {
      v7 = (unsigned __int16)LastError | 0x80070000;
      v12 = 1;
    }
    if ( !v12 )
      return -2147467259;
  }
  return v7;
}
