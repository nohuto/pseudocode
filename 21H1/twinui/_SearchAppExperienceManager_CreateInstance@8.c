/*
 * XREFs of _SearchAppExperienceManager_CreateInstance@8 @ 0x10241460
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IBEXXZ @ 0x100ABBCD (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IBEXXZ.c)
 *     ??1?$ComPtr@UIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x100AEDE0 (--1-$ComPtr@UIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@WRL@Microsoft@@QAE.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SearchUndockExperiment@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x1013519C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SearchUndockExperiment@@@details@wil@@QAE.c)
 *     ??1?$ComPtr@UIInspectable@@@WRL@Microsoft@@QAE@XZ @ 0x101A3AB6 (--1-$ComPtr@UIInspectable@@@WRL@Microsoft@@QAE@XZ.c)
 */

void *__thiscall SearchAppExperienceManager_CreateInstance(void *this, int a2, _DWORD *a3)
{
  void *v3; // eax
  void *v4; // esi
  LPVOID v5; // esi
  int (__thiscall *v6)(_DWORD, LPVOID, int, CHostExperienceManager **); // edi
  void *v7; // eax
  unsigned int v9; // [esp+0h] [ebp-30h]
  const char *v10; // [esp+4h] [ebp-2Ch]
  int v11; // [esp+8h] [ebp-28h]
  CHostExperienceManager *v12; // [esp+10h] [ebp-20h] BYREF
  LPVOID ppv; // [esp+14h] [ebp-1Ch] BYREF
  int v14; // [esp+18h] [ebp-18h]
  IID rclsid; // [esp+1Ch] [ebp-14h] BYREF
  int retaddr; // [esp+34h] [ebp+4h]

  *a3 = 0;
  v14 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SearchUndockExperiment>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SearchUndockExperiment>::GetImpl'::`2'::impl,
    0,
    (int)this,
    (int)this);
  rclsid = _GUID_a97aa8aa_c8a0_491a_b931_2f4d068b0e6c;
  ppv = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v3 = (void *)CoCreateInstance(&rclsid, 0, 0x17u, &_GUID_18368aef_0ed2_4f7a_94a5_20e6988c5224, &ppv);
  v4 = v3;
  if ( (int)v3 >= 0 )
  {
    v5 = ppv;
    v12 = 0;
    v6 = *(int (__thiscall **)(_DWORD, LPVOID, int, CHostExperienceManager **))(*(_DWORD *)ppv + 12);
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v12);
    v7 = (void *)v6(v6, v5, v14, &v12);
    v4 = v7;
    if ( (int)v7 >= 0 )
    {
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v12);
      v4 = 0;
      *a3 = v12;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        417,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
        v7,
        v9,
        v10,
        v11);
    }
    Microsoft::WRL::ComPtr<IInspectable>::~ComPtr<IInspectable>(&v12);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      414,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
      v3,
      v9,
      v10,
      v11);
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>::~ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>((int *)&ppv);
  return v4;
}
