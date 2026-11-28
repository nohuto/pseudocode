/*
 * XREFs of ??0CApplicationData@DataPersistence@@QAE@XZ @ 0x10229F12
 * Callers:
 *     ??$MakeAndInitialize@VCApplicationData@DataPersistence@@UIUnknown@@AAPBGAAW4PERSISTED_APPLICATION_DATA_FLAGS@@@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@AAPBGAAW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x10229A9C (--$MakeAndInitialize@VCApplicationData@DataPersistence@@UIUnknown@@AAPBGAAW4PERSISTED_APPLICATIO.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIPersistedApplicationData@@@WRL@Microsoft@@QAE@XZ @ 0x10229ECC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIPersistedApplicationData.c)
 */

DataPersistence::CApplicationData *__thiscall DataPersistence::CApplicationData::CApplicationData(
        DataPersistence::CApplicationData *this)
{
  DataPersistence::CApplicationData *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IPersistedApplicationData>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IPersistedApplicationData>(this);
  *(_DWORD *)this = &DataPersistence::CApplicationData::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IPersistedApplicationData>>'};
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  result = this;
  *((_DWORD *)this + 4) = &DataPersistence::CApplicationData::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPersistedApplicationData>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IPersistedApplicationData>>'};
  return result;
}
