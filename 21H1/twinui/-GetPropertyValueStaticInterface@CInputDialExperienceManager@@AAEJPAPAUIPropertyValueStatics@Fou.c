/*
 * XREFs of ?GetPropertyValueStaticInterface@CInputDialExperienceManager@@AAEJPAPAUIPropertyValueStatics@Foundation@Windows@@@Z @ 0x1028EBC4
 * Callers:
 *     ?EnsureWinRTStatics@CInputDialExperienceManager@@AAEJXZ @ 0x1028E997 (-EnsureWinRTStatics@CInputDialExperienceManager@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$?0$0CB@@StringReference@Internal@Windows@@QAE@AAY0CB@$$CBG@Z @ 0x101BDA79 (--$-0$0CB@@StringReference@Internal@Windows@@QAE@AAY0CB@$$CBG@Z.c)
 */

void *__thiscall CInputDialExperienceManager::GetPropertyValueStaticInterface(
        CInputDialExperienceManager *this,
        struct Windows::Foundation::IPropertyValueStatics **a2)
{
  HSTRING v2; // esi
  void *ActivationFactory; // esi
  int v4; // edx
  struct Windows::Foundation::IPropertyValueStatics *v5; // eax
  unsigned int v7; // [esp+0h] [ebp-30h]
  const char *v8; // [esp+4h] [ebp-2Ch]
  int v9; // [esp+8h] [ebp-28h]
  struct Windows::Foundation::IPropertyValueStatics *StackCookie; // [esp+Ch] [ebp-24h] BYREF
  _DWORD **StackCookie_4; // [esp+10h] [ebp-20h] BYREF
  HSTRING string; // [esp+14h] [ebp-1Ch] BYREF
  int retaddr; // [esp+34h] [ebp+4h]

  StackCookie_4 = 0;
  *a2 = 0;
  StackCookie = 0;
  v2 = *Windows::Internal::StringReference::StringReference(&string, L"Windows.Foundation.PropertyValue");
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&StackCookie_4);
  ActivationFactory = (void *)RoGetActivationFactory(v2, &_GUID_00000035_0000_0000_c000_000000000046, &StackCookie_4);
  if ( (int)ActivationFactory >= 0 )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&StackCookie);
    ActivationFactory = (void *)((int (__thiscall *)(_DWORD, _DWORD **, GUID *, struct Windows::Foundation::IPropertyValueStatics **))**StackCookie_4)(
                                  **StackCookie_4,
                                  StackCookie_4,
                                  &_GUID_629bdbc8_d932_4ff4_96b9_8d96c5c1e858,
                                  &StackCookie);
    if ( (int)ActivationFactory >= 0 )
    {
      v5 = StackCookie;
      ActivationFactory = 0;
      StackCookie = 0;
      *a2 = v5;
      goto LABEL_7;
    }
    v4 = 645;
  }
  else
  {
    v4 = 642;
  }
  wil::details::in1diag3::Return_Hr(
    v4,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    ActivationFactory,
    v7,
    v8,
    v9);
LABEL_7:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&StackCookie);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&StackCookie_4);
  return ActivationFactory;
}
