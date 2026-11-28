/*
 * XREFs of _StartExperienceManager_CreateInstance@8 @ 0x10123860
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IBEXXZ @ 0x100ABBCD (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IBEXXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x100AE4D5 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ??1?$ComPtr@UIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x100AEDE0 (--1-$ComPtr@UIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@WRL@Microsoft@@QAE.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??1?$ComPtr@UIInspectable@@@WRL@Microsoft@@QAE@XZ @ 0x101A3AB6 (--1-$ComPtr@UIInspectable@@@WRL@Microsoft@@QAE@XZ.c)
 */

void *__stdcall StartExperienceManager_CreateInstance(int a1, _DWORD *a2)
{
  int *v2; // eax
  int *v3; // eax
  void *Instance; // eax
  void *v5; // esi
  int v6; // esi
  int (__thiscall *v7)(_DWORD, int, int, CHostExperienceManager **); // edi
  void *v8; // eax
  unsigned int v10; // [esp+0h] [ebp-18h]
  const char *v11; // [esp+4h] [ebp-14h]
  int v12; // [esp+8h] [ebp-10h]
  int v13; // [esp+10h] [ebp-8h] BYREF
  CHostExperienceManager *v14; // [esp+14h] [ebp-4h] BYREF
  int retaddr; // [esp+1Ch] [ebp+4h]

  *a2 = 0;
  v13 = 0;
  v2 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v13);
  if ( CoCreateInstance(
         &_GUID_858943e4_7d33_4dcb_80a7_c560e18e3247,
         0,
         0x17u,
         &_GUID_18368aef_0ed2_4f7a_94a5_20e6988c5224,
         (LPVOID *)v2) >= 0
    || (v3 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v13),
        Instance = (void *)CoCreateInstance(
                             &_GUID_d565943c_f4e8_4053_8319_064e8a7a4f26,
                             0,
                             0x17u,
                             &_GUID_18368aef_0ed2_4f7a_94a5_20e6988c5224,
                             (LPVOID *)v3),
        v5 = Instance,
        (int)Instance >= 0) )
  {
    v6 = v13;
    v14 = 0;
    v7 = *(int (__thiscall **)(_DWORD, int, int, CHostExperienceManager **))(*(_DWORD *)v13 + 12);
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v14);
    v8 = (void *)v7(v7, v6, a1, &v14);
    v5 = v8;
    if ( (int)v8 >= 0 )
    {
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v14);
      v5 = 0;
      *a2 = v14;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        492,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
        v8,
        v10,
        v11,
        v12);
    }
    Microsoft::WRL::ComPtr<IInspectable>::~ComPtr<IInspectable>(&v14);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      488,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
      Instance,
      v10,
      v11,
      v12);
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>::~ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>(&v13);
  return v5;
}
