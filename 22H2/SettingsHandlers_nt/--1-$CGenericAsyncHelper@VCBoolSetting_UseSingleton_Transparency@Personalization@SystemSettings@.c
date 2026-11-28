/*
 * XREFs of ??1?$CGenericAsyncHelper@VCBoolSetting_UseSingleton_Transparency@Personalization@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1801015DC
 * Callers:
 *     ??_EColorSetting_EnableTransparency@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180101560 (--_EColorSetting_EnableTransparency@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180011C00 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

void __fastcall SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::Personalization::CBoolSetting_UseSingleton_Transparency>::~CGenericAsyncHelper<SystemSettings::Personalization::CBoolSetting_UseSingleton_Transparency>(
        SystemSettings::Personalization::CBoolSetting_UseSingleton_Transparency *this)
{
  void *v2; // rcx
  signed int LastError; // eax
  unsigned __int64 v4; // rcx

  *((_QWORD *)this + 29) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  v2 = (void *)*((_QWORD *)this + 30);
  if ( v2 )
  {
    if ( !CloseHandle(v2) )
    {
      LastError = GetLastError();
      v4 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v4 = (unsigned int)LastError;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v4);
      JUMPOUT(0x180101643LL);
    }
    *((_QWORD *)this + 30) = 0LL;
  }
  SystemSettings::Personalization::CBoolSetting_UseSingleton_Transparency::~CBoolSetting_UseSingleton_Transparency(this);
}
