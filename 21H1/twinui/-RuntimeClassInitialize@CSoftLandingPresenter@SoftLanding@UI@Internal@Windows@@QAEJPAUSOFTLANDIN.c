/*
 * XREFs of ?RuntimeClassInitialize@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QAEJPAUSOFTLANDING_CREATIVE@2345@PAUICourtesyEngine@2345@I@Z @ 0x1039F486
 * Callers:
 *     ??$MakeAndInitialize@VCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@V12345@PAUSOFTLANDING_CREATIVE@2345@PAUICourtesyEngine@2345@AAK@Details@WRL@Microsoft@@YGJPAPAVCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@$$QAPAUSOFTLANDING_CREATIVE@4567@$$QAPAUICourtesyEngine@4567@AAK@Z @ 0x1039033C (--$MakeAndInitialize@VCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@V12345@PAUSOFTLANDI.c)
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QAEJABQAUHSTRING__@@@Z @ 0x100A5765 (-Set@HString@Wrappers@WRL@Microsoft@@QAEJABQAUHSTRING__@@@Z.c)
 *     ??4?$ComPtr@UID2D1DeviceContext@@@WRL@Microsoft@@QAEAAV012@PAUID2D1DeviceContext@@@Z @ 0x100D5E16 (--4-$ComPtr@UID2D1DeviceContext@@@WRL@Microsoft@@QAEAAV012@PAUID2D1DeviceContext@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?CopyNotification@CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@CGJPBUSOFTLANDING_NOTIFICATION@2345@PAU62345@@Z @ 0x1039E901 (-CopyNotification@CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@CGJPBUSOFTLANDING_NO.c)
 */

void *__thiscall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::RuntimeClassInitialize(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this,
        HSTRING *a2,
        struct Windows::Internal::UI::SoftLanding::ICourtesyEngine *a3,
        unsigned int a4)
{
  void *v5; // ebx
  int v6; // edx
  void *result; // eax
  int v8; // eax
  void *v9; // eax
  void *v10; // edi
  unsigned int v11; // [esp+0h] [ebp-Ch]
  const char *v12; // [esp+4h] [ebp-8h]
  int v13; // [esp+8h] [ebp-4h]
  int retaddr; // [esp+10h] [ebp+4h]

  v5 = (void *)Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this + 7, a2);
  if ( (int)v5 < 0 )
  {
    v6 = 523;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      v6,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      v5,
      v11,
      v12,
      v13);
    return v5;
  }
  v5 = (void *)Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this + 8, a2 + 1);
  if ( (int)v5 < 0 )
  {
    v6 = 524;
    goto LABEL_3;
  }
  v5 = (void *)Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this + 9, a2 + 18);
  if ( (int)v5 < 0 )
  {
    v6 = 525;
    goto LABEL_3;
  }
  v5 = (void *)Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this + 10, a2 + 19);
  if ( (int)v5 < 0 )
  {
    v6 = 526;
    goto LABEL_3;
  }
  v5 = (void *)Windows::Internal::UI::SoftLanding::CSoftLandingNotification::CopyNotification(
                 (int)(a2 + 2),
                 (int)this + 80);
  *((_BYTE *)this + 152) = (int)v5 >= 0;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 19) = 0;
  if ( a2[18] && WindowsGetStringLen(a2[18]) )
  {
    result = (void *)Windows::Internal::UI::SoftLanding::CSoftLandingNotification::CopyNotification(
                       (int)(a2 + 10),
                       (int)this + 112);
    if ( (int)result < 0 )
      return result;
    v5 = (void *)Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this + 11, a2 + 20);
    if ( (int)v5 < 0 )
    {
      v6 = 537;
      goto LABEL_3;
    }
    v5 = (void *)Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this + 12, a2 + 21);
    if ( (int)v5 < 0 )
    {
      v6 = 538;
      goto LABEL_3;
    }
    v5 = (void *)Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this + 13, a2 + 26);
    if ( (int)v5 < 0 )
    {
      v6 = 539;
      goto LABEL_3;
    }
    v5 = (void *)Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this + 14, a2 + 27);
    if ( (int)v5 < 0 )
    {
      v6 = 540;
      goto LABEL_3;
    }
    v5 = (void *)Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this + 15, a2 + 28);
    if ( (int)v5 < 0 )
    {
      v6 = 541;
      goto LABEL_3;
    }
    v8 = *((_DWORD *)this + 33);
    if ( v8 == 2 || v8 == 3 )
    {
      v5 = (void *)WindowsDuplicateString(a2[22], (HSTRING *)this + 16);
      if ( (int)v5 < 0 )
      {
        v6 = 546;
        goto LABEL_3;
      }
      v5 = (void *)WindowsDuplicateString(a2[23], (HSTRING *)this + 17);
      if ( (int)v5 < 0 )
      {
        v6 = 547;
        goto LABEL_3;
      }
      v5 = (void *)WindowsDuplicateString(a2[24], (HSTRING *)this + 18);
      if ( (int)v5 < 0 )
      {
        v6 = 548;
        goto LABEL_3;
      }
      v9 = (void *)WindowsDuplicateString(a2[25], (HSTRING *)this + 19);
      v10 = v9;
      if ( (int)v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          549,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          v9,
          v11,
          v12,
          v13);
        return v10;
      }
    }
  }
  else if ( (int)v5 < 0 )
  {
    return v5;
  }
  Microsoft::WRL::ComPtr<ID2D1DeviceContext>::operator=((int *)this + 37, (int)a3);
  *((_DWORD *)this + 36) = a4;
  return 0;
}
