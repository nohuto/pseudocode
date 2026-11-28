/*
 * XREFs of ?FormatMrtResourceString@StartScreen@UI@Internal@Windows@@YGJPBG0PAPAG@Z @ 0x100B2224
 * Callers:
 *     ?Save@JumpListBrokered@StartScreen@UI@Internal@Windows@@UAGJPAUHSTRING__@@@Z @ 0x100AFBE0 (-Save@JumpListBrokered@StartScreen@UI@Internal@Windows@@UAGJPAUHSTRING__@@@Z.c)
 *     ?CreateShellLinkFromArgumentsJumpListItem@JumpListBrokered@StartScreen@UI@Internal@Windows@@AAEJPAUIJumpListItem@235@PAPAUIShellLinkW@@@Z @ 0x100B22D5 (-CreateShellLinkFromArgumentsJumpListItem@JumpListBrokered@StartScreen@UI@Internal@Windows@@AAEJ.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?IsMsResourceUri@StartScreen@UI@Internal@Windows@@YG_NPBG@Z @ 0x100B22B5 (-IsMsResourceUri@StartScreen@UI@Internal@Windows@@YG_NPBG@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100B6C30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__userpurge Windows::Internal::UI::StartScreen::FormatMrtResourceString@<eax>(
        int a1@<edx>,
        unsigned __int16 *a2@<ecx>,
        Windows::Internal::UI::StartScreen *this,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        unsigned __int16 **a6)
{
  void *v8; // esi
  int v9; // eax
  void *v11; // eax
  Windows::Internal::UI::StartScreen *v12; // [esp+0h] [ebp-28h]
  unsigned int v13; // [esp+0h] [ebp-28h]
  const unsigned __int16 *v14; // [esp+4h] [ebp-24h]
  const char *v15; // [esp+4h] [ebp-24h]
  int v16; // [esp+8h] [ebp-20h]
  int v17; // [esp+10h] [ebp-18h] BYREF
  int v18; // [esp+14h] [ebp-14h]
  int v19; // [esp+18h] [ebp-10h]
  int v20; // [esp+24h] [ebp-4h]

  v17 = 0;
  v18 = 0;
  v19 = 0;
  *(_DWORD *)this = 0;
  v20 = 0;
  if ( a2 )
  {
    if ( Windows::Internal::UI::StartScreen::IsMsResourceUri(v12, v14) && a1 )
    {
      v8 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                     &v17,
                     L"@{%s?%s}",
                     a1,
                     a2);
      if ( (int)v8 >= 0 )
        goto LABEL_5;
    }
    else
    {
      v8 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     &v17,
                     a2,
                     0xFFFFFFFF);
      if ( (int)v8 >= 0 )
        goto LABEL_5;
    }
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      v8,
      v13,
      v15,
      v16);
    goto LABEL_6;
  }
  v11 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  &v17,
                  (unsigned __int16 *)&pszDefault,
                  0xFFFFFFFF);
  v8 = v11;
  if ( (int)v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      v11,
      (unsigned int)v12,
      (const char *)v14,
      v16);
    goto LABEL_6;
  }
LABEL_5:
  v9 = v17;
  v8 = 0;
  v17 = 0;
  v19 = 0;
  v18 = 0;
  *(_DWORD *)this = v9;
LABEL_6:
  v20 = -1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v17);
  return v8;
}
