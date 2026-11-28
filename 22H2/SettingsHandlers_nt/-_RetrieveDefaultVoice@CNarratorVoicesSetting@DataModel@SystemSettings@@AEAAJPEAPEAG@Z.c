/*
 * XREFs of ?_RetrieveDefaultVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x18006BA2C
 * Callers:
 *     ?_GetCurrentActiveVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x18006B4FC (-_GetCurrentActiveVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCachedVoices@OnecoreVoiceInformation@DataModel@SystemSettings@@QEBA?AV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@XZ @ 0x18006ABC0 (-GetCachedVoices@OnecoreVoiceInformation@DataModel@SystemSettings@@QEBA-AV-$vector@V-$ComPtr@UIV.c)
 *     ?_RetrieveDefaultVoiceInternal@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJAEBV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@PEBGPEAPEAG@Z @ 0x18006BC28 (-_RetrieveDefaultVoiceInternal@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJAEBV-$vecto.c)
 *     ?_Tidy@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1800706D4 (-_Tidy@-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V-$a.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveDefaultVoice(
        SystemSettings::DataModel::CNarratorVoicesSetting *this,
        unsigned __int16 **a2)
{
  unsigned int UserDefaultUILanguage; // ebx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 result; // rax
  int NlsForm; // eax
  unsigned int v9; // ebx
  __int64 **CachedVoices; // rbx
  PCWSTR StringRawBuffer; // rax
  __int64 v12; // rcx
  int DefaultVoiceInternal; // ebx
  const char *v14; // r9
  __int64 *v15[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HSTRING v17; // [rsp+60h] [rbp+18h] BYREF
  HSTRING string; // [rsp+68h] [rbp+20h] BYREF

  UserDefaultUILanguage = dword_180343E88;
  if ( !dword_180343E88 )
  {
    UserDefaultUILanguage = GetUserDefaultUILanguage();
    dword_180343E88 = UserDefaultUILanguage;
  }
  string = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  v5 = Bcp47FromLcid(UserDefaultUILanguage, &string);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v17 = 0LL;
    WindowsDeleteString(0LL);
    v17 = 0LL;
    NlsForm = Bcp47GetNlsForm(string, &v17);
    v9 = NlsForm;
    if ( NlsForm >= 0 )
    {
      try
      {
        CachedVoices = SystemSettings::DataModel::OnecoreVoiceInformation::GetCachedVoices((__int64)this + 304, v15);
        StringRawBuffer = WindowsGetStringRawBuffer(v17, 0LL);
        DefaultVoiceInternal = SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveDefaultVoiceInternal(
                                 v12,
                                 CachedVoices,
                                 StringRawBuffer,
                                 a2);
        std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Tidy(v15);
        if ( DefaultVoiceInternal >= 0 )
        {
          WindowsDeleteString(v17);
          v17 = 0LL;
          WindowsDeleteString(string);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1F6,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
            (const char *)(unsigned int)DefaultVoiceInternal);
          WindowsDeleteString(v17);
          v17 = 0LL;
          WindowsDeleteString(string);
          result = (unsigned int)DefaultVoiceInternal;
        }
      }
      catch ( ... )
      {
        LODWORD(v17) = wil::details::in1diag3::Return_CaughtException(
                         retaddr,
                         (void *)0x1F9,
                         (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
                         v14);
        return (unsigned int)v17;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1F4,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
        (const char *)(unsigned int)NlsForm);
      WindowsDeleteString(v17);
      v17 = 0LL;
      WindowsDeleteString(string);
      return v9;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F1,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      (const char *)(unsigned int)v5);
    WindowsDeleteString(string);
    return v6;
  }
  return result;
}
