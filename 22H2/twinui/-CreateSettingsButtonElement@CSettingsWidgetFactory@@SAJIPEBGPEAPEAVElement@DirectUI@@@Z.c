/*
 * XREFs of ?CreateSettingsButtonElement@CSettingsWidgetFactory@@SAJIPEBGPEAPEAVElement@DirectUI@@@Z @ 0x18037140C
 * Callers:
 *     ?_AddAccountsButton@SettingsController@@AEAAXXZ @ 0x180369A40 (-_AddAccountsButton@SettingsController@@AEAAXXZ.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006ABB8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B1F0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x18013CD58 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?Create@SettingsButton@@SAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@@PEAKPEAPEAV45@@Z @ 0x1803682E4 (-Create@SettingsButton@@SAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@@PEAKP.c)
 */

__int64 __fastcall CSettingsWidgetFactory::CreateSettingsButtonElement(
        int a1,
        const unsigned __int16 *a2,
        struct DirectUI::Element **a3)
{
  const unsigned __int16 *v3; // rdi
  int v5; // ebx
  int v6; // eax
  struct DirectUI::Element *v8; // [rsp+20h] [rbp-48h]
  unsigned int *v9; // [rsp+28h] [rbp-40h]
  _QWORD v10[4]; // [rsp+40h] [rbp-28h] BYREF
  int v11; // [rsp+70h] [rbp+8h] BYREF
  const unsigned __int16 *v12; // [rsp+78h] [rbp+10h] BYREF

  v12 = a2;
  v11 = a1;
  v3 = 0LL;
  memset(v10, 0, 24);
  v5 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HINSTANCE)&_ImageBase,
         0x15FBu,
         (__int64)a3,
         &v12,
         (unsigned __int16 *)&v11) )
  {
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v10,
           (__int64)v12,
           (unsigned __int16)v11);
    v3 = (const unsigned __int16 *)v10[0];
    v5 = v6;
  }
  if ( v5 >= 0 )
    v5 = SettingsButton::Create(v3, L"eSpecialApplicationButtonAccounts", 0LL, 0LL, v8, v9, a3);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v10);
  return (unsigned int)v5;
}
