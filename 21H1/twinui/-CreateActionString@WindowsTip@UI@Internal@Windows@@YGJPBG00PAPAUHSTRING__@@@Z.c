/*
 * XREFs of ?CreateActionString@WindowsTip@UI@Internal@Windows@@YGJPBG00PAPAUHSTRING__@@@Z @ 0x10397392
 * Callers:
 *     ?SetToastActions@WindowsTip@UI@Internal@Windows@@YGJPAUIXmlDocument@Dom@Xml@Data@4@ABUSOFTLANDING_BUTTON@SoftLanding@234@1ABUSOFTLANDING_NOTIFICATION@SoftLanding@234@PAUHSTRING__@@3@Z @ 0x1039B3C6 (-SetToastActions@WindowsTip@UI@Internal@Windows@@YGJPAUIXmlDocument@Dom@Xml@Data@4@ABUSOFTLANDIN.c)
 *     ?UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YGJPAUIXmlDocument@Dom@Xml@Data@4@ABUSOFTLANDING_NOTIFICATION@SoftLanding@234@PAUHSTRING__@@2ABUSOFTLANDING_BUTTON@SoftLanding@234@3@Z @ 0x1039CF73 (-UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YGJPAUIXmlDocument@Dom@Xml@Data@4@A.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100B6C30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__userpurge Windows::Internal::UI::WindowsTip::CreateActionString@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        Windows::Internal::UI::WindowsTip *this,
        HSTRING *string,
        const unsigned __int16 *a5,
        const unsigned __int16 *a6,
        HSTRING *a7)
{
  void *v7; // eax
  void *v8; // esi
  unsigned int v9; // ecx
  void *v10; // eax
  unsigned int v12; // [esp+0h] [ebp-18h]
  const char *v13; // [esp+4h] [ebp-14h]
  int v14; // [esp+8h] [ebp-10h]
  PCNZWCH sourceString; // [esp+Ch] [ebp-Ch] BYREF
  UINT32 length; // [esp+10h] [ebp-8h]
  int v17; // [esp+14h] [ebp-4h]
  int retaddr; // [esp+1Ch] [ebp+4h]

  *string = 0;
  sourceString = 0;
  length = 0;
  v17 = 0;
  v7 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                 (int)&sourceString,
                 (int)L"cId=%s&path=%s&item=%s",
                 a2,
                 a1,
                 this);
  v8 = v7;
  if ( (int)v7 >= 0 )
  {
    v9 = length;
    if ( length == -1 )
    {
      if ( sourceString )
        v9 = wcslen((const unsigned __int16 *)sourceString);
      else
        v9 = 0;
      length = v9;
    }
    v10 = (void *)WindowsCreateString(sourceString, v9, string);
    v8 = v10;
    if ( (int)v10 >= 0 )
      v8 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        101,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v10,
        v12,
        v13,
        v14);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      100,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      v7,
      v12,
      v13,
      v14);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&sourceString);
  return v8;
}
