/*
 * XREFs of ?HStringToCoTaskMemString@FeedbackHubApp@@AAEJAAVHString@Wrappers@WRL@Microsoft@@PAPAG@Z @ 0x102648C9
 * Callers:
 *     ?GetAppId@FeedbackHubApp@@UAGJPAPAG@Z @ 0x102640B0 (-GetAppId@FeedbackHubApp@@UAGJPAPAG@Z.c)
 *     ?GetExeName@FeedbackHubApp@@UAGJPAPAG@Z @ 0x10264250 (-GetExeName@FeedbackHubApp@@UAGJPAPAG@Z.c)
 *     ?GetName@FeedbackHubApp@@UAGJPAPAG@Z @ 0x10264560 (-GetName@FeedbackHubApp@@UAGJPAPAG@Z.c)
 *     ?GetPublisher@FeedbackHubApp@@UAGJPAPAG@Z @ 0x10264580 (-GetPublisher@FeedbackHubApp@@UAGJPAPAG@Z.c)
 *     ?GetVersion@FeedbackHubApp@@UAGJPAPAG@Z @ 0x10264850 (-GetVersion@FeedbackHubApp@@UAGJPAPAG@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall FeedbackHubApp::HStringToCoTaskMemString(FeedbackHubApp *this, HSTRING *a2, unsigned __int16 **a3)
{
  unsigned __int16 *StringRawBuffer; // eax
  void *v4; // eax
  void *v5; // esi
  unsigned __int16 *v6; // eax
  HSTRING v8; // [esp-8h] [ebp-20h]
  unsigned int v9; // [esp+0h] [ebp-18h]
  const char *v10; // [esp+4h] [ebp-14h]
  int v11; // [esp+8h] [ebp-10h]
  unsigned __int16 *v12; // [esp+Ch] [ebp-Ch] BYREF
  int v13; // [esp+10h] [ebp-8h]
  int v14; // [esp+14h] [ebp-4h]
  int retaddr; // [esp+1Ch] [ebp+4h]

  v12 = 0;
  v13 = 0;
  *a3 = 0;
  v8 = *a2;
  v14 = 0;
  StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(v8, 0);
  v4 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 &v12,
                 StringRawBuffer,
                 0xFFFFFFFF);
  v5 = v4;
  if ( (int)v4 >= 0 )
  {
    v6 = v12;
    v5 = 0;
    v12 = 0;
    v14 = 0;
    v13 = 0;
    *a3 = v6;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      80,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\feedback\\lib\\FeedbackHubApp.h",
      v4,
      v9,
      v10,
      v11);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v12);
  return v5;
}
