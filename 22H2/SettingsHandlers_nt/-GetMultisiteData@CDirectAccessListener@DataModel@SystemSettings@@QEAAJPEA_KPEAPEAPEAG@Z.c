/*
 * XREFs of ?GetMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@QEAAJPEA_KPEAPEAPEAG@Z @ 0x18009D42C
 * Callers:
 *     ?_GetCurrentSite@CDirectAccessRemoteMultisiteSetting@DataModel@SystemSettings@@IEAAJPEAPEAG@Z @ 0x180090BAC (-_GetCurrentSite@CDirectAccessRemoteMultisiteSetting@DataModel@SystemSettings@@IEAAJPEAPEAG@Z.c)
 *     ?GetPossibleValues@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@EEAAJPEAPEAUIInspectable@@@Z @ 0x180090FF0 (-GetPossibleValues@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@EEAAJPEAPEAUIInspe.c)
 *     ?SetValue@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z @ 0x1800911B0 (-SetValue@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800601F4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??1CSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAA@XZ @ 0x180090C88 (--1CSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAA@XZ.c)
 *     ?_LoadMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ @ 0x18009D988 (-_LoadMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x18009EC10 (-EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTP.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CDirectAccessListener::GetMultisiteData(
        SystemSettings::DataModel::CDirectAccessListener *this,
        unsigned __int64 *a2,
        unsigned __int16 ***a3)
{
  unsigned __int64 *v4; // r15
  int MultisiteData; // edi
  unsigned __int16 **v7; // rsi
  unsigned __int64 v8; // rbx
  unsigned int v9; // r12d
  __int64 v10; // rcx
  unsigned __int16 *v11; // r15
  unsigned __int16 **v12; // rax
  LPVOID pv[3]; // [rsp+20h] [rbp-40h] BYREF
  unsigned __int16 **v15; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int64 v16; // [rsp+40h] [rbp-20h]
  __int64 v17; // [rsp+48h] [rbp-18h]
  __int64 v18; // [rsp+50h] [rbp-10h]

  v4 = a2;
  *a2 = 0LL;
  *a3 = 0LL;
  MultisiteData = SystemSettings::DataModel::CDirectAccessListener::_LoadMultisiteData(this);
  if ( MultisiteData >= 0 )
  {
    v7 = 0LL;
    v15 = 0LL;
    v8 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    v9 = 0;
    if ( *((_QWORD *)this + 29) )
    {
      v10 = 0LL;
      while ( 1 )
      {
        memset(pv, 0, sizeof(pv));
        MultisiteData = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                          (__int64)pv,
                          *(const unsigned __int16 **)(*((_QWORD *)this + 28) + 8 * v10),
                          0xFFFFFFFFFFFFFFFFuLL);
        v11 = (unsigned __int16 *)pv[0];
        if ( MultisiteData < 0 )
          break;
        MultisiteData = 0;
        if ( v8 != v18
          || (MultisiteData = CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::EnsureCapacity(
                                &v15,
                                v8 + 1),
              v8 = v16,
              v7 = v15,
              MultisiteData >= 0) )
        {
          v16 = ++v8;
          v12 = &v7[v8 - 1];
          if ( v12 )
            *v12 = v11;
        }
        if ( MultisiteData < 0 )
          break;
        v10 = ++v9;
        if ( (unsigned __int64)v9 >= *((_QWORD *)this + 29) )
          goto LABEL_14;
      }
      if ( v11 )
        CoTaskMemFree(v11);
LABEL_14:
      v4 = a2;
    }
    if ( MultisiteData >= 0 )
    {
      *a3 = v7;
      *v4 = v8;
      v15 = 0LL;
      v16 = 0LL;
      v18 = 0LL;
    }
    CSimpleUserDefaultLocaleCaseInsensitiveStringArray::~CSimpleUserDefaultLocaleCaseInsensitiveStringArray((CSimpleUserDefaultLocaleCaseInsensitiveStringArray *)&v15);
  }
  return (unsigned int)MultisiteData;
}
