/*
 * XREFs of ??1CSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAA@XZ @ 0x180090C88
 * Callers:
 *     ?_GetCurrentSite@CDirectAccessRemoteMultisiteSetting@DataModel@SystemSettings@@IEAAJPEAPEAG@Z @ 0x180090BAC (-_GetCurrentSite@CDirectAccessRemoteMultisiteSetting@DataModel@SystemSettings@@IEAAJPEAPEAG@Z.c)
 *     ?GetPossibleValues@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@EEAAJPEAPEAUIInspectable@@@Z @ 0x180090FF0 (-GetPossibleValues@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@EEAAJPEAPEAUIInspe.c)
 *     ?SetValue@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z @ 0x1800911B0 (-SetValue@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z.c)
 *     ??_ECDirectAccessListener@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18009D380 (--_ECDirectAccessListener@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ?GetMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@QEAAJPEA_KPEAPEAPEAG@Z @ 0x18009D42C (-GetMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@QEAAJPEA_KPEAPEAPEAG@Z.c)
 *     _SystemSettings::DataModel::CDirectAccessListener::GetMultisiteData_::_1_::dtor$0 @ 0x180233AE4 (_SystemSettings--DataModel--CDirectAccessListener--GetMultisiteData_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CDirectAccessSiteOverrideSetting::SetValue_::_1_::dtor$1 @ 0x180233B1A (_SystemSettings--DataModel--CDirectAccessSiteOverrideSetting--SetValue_--_1_--dtor$1.c)
 *     _dynamic_atexit_destructor_for__SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener__ @ 0x180244130 (_dynamic_atexit_destructor_for__SystemSettings--DataModel--CDirectAccessListener--s_directAccess.c)
 * Callees:
 *     <none>
 */

void __fastcall CSimpleUserDefaultLocaleCaseInsensitiveStringArray::~CSimpleUserDefaultLocaleCaseInsensitiveStringArray(
        CSimpleUserDefaultLocaleCaseInsensitiveStringArray *this)
{
  unsigned __int64 i; // rdi
  void *v3; // rcx

  for ( i = 0LL; i < *((_QWORD *)this + 1); ++i )
    CoTaskMemFree(*(LPVOID *)(*(_QWORD *)this + 8 * i));
  v3 = *(void **)this;
  if ( *(_QWORD *)this )
  {
    CoTaskMemFree(v3);
    *(_QWORD *)this = 0LL;
    v3 = 0LL;
  }
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  if ( v3 )
  {
    CoTaskMemFree(v3);
    *(_QWORD *)this = 0LL;
  }
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
}
