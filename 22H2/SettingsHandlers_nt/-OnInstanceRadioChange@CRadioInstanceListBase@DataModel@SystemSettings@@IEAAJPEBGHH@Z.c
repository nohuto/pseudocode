/*
 * XREFs of ?OnInstanceRadioChange@CRadioInstanceListBase@DataModel@SystemSettings@@IEAAJPEBGHH@Z @ 0x180158C6C
 * Callers:
 *     ?HandleNotification@CRadioInstanceListBase@DataModel@SystemSettings@@UEAAXURadioNotification@23@@Z @ 0x1801587B0 (-HandleNotification@CRadioInstanceListBase@DataModel@SystemSettings@@UEAAXURadioNotification@23@.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180017D24 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x1800439C0 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?GetRadioInstanceIndex@CRadioInstanceListBase@DataModel@SystemSettings@@IEAA_NPEBGPEAI@Z @ 0x180158E24 (-GetRadioInstanceIndex@CRadioInstanceListBase@DataModel@SystemSettings@@IEAA_NPEBGPEAI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CRadioInstanceListBase::OnInstanceRadioChange(
        SystemSettings::DataModel::CRadioInstanceListBase *this,
        const unsigned __int16 *a2,
        int a3,
        int a4)
{
  int v8; // esi
  unsigned int v9; // ebx
  bool RadioInstanceIndex; // al
  SystemSettings::DataModel::CSettingBase *v11; // rbx
  _RTL_CRITICAL_SECTION *v12; // r15
  SystemSettings::DataModel::CSettingBase *v13; // rcx
  __int128 v15; // [rsp+28h] [rbp-48h]
  _OWORD v16[2]; // [rsp+50h] [rbp-20h] BYREF
  SystemSettings::DataModel::CSettingBase *v17; // [rsp+A0h] [rbp+30h] BYREF

  v8 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CRadioInstanceListBase *))(*(_QWORD *)this + 264LL))(this);
  if ( v8 >= 0 )
  {
    v9 = 0;
    LODWORD(v17) = 0;
    if ( (*(int (__fastcall **)(SystemSettings::DataModel::CRadioInstanceListBase *))(*(_QWORD *)this + 264LL))(this) < 0 )
    {
      RadioInstanceIndex = 0;
    }
    else
    {
      RadioInstanceIndex = SystemSettings::DataModel::CRadioInstanceListBase::GetRadioInstanceIndex(
                             this,
                             a2,
                             (unsigned int *)&v17);
      v9 = (unsigned int)v17;
    }
    if ( RadioInstanceIndex )
    {
      EnterCriticalSection((LPCRITICAL_SECTION)this + 6);
      v17 = 0LL;
      v8 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
             *((_QWORD *)this + 35),
             v9,
             (volatile signed __int32 **)&v17);
      if ( v8 >= 0 )
      {
        v11 = v17;
        v12 = (_RTL_CRITICAL_SECTION *)((char *)v17 + 272);
        EnterCriticalSection((LPCRITICAL_SECTION)((char *)v17 + 272));
        *((_BYTE *)v11 + 312) = a3 != 0;
        *((_BYTE *)v11 + 313) = a4 != 0;
        if ( v12 )
          LeaveCriticalSection(v12);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v11, L"Value");
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v11, L"IsEnabled");
      }
      v13 = v17;
      if ( v17 )
      {
        v17 = 0LL;
        (*(void (__fastcall **)(SystemSettings::DataModel::CSettingBase *))(*(_QWORD *)v13 + 16LL))(v13);
      }
      if ( this != (SystemSettings::DataModel::CRadioInstanceListBase *)-240LL )
        LeaveCriticalSection((LPCRITICAL_SECTION)this + 6);
      if ( v8 >= 0 )
      {
        LODWORD(v15) = 5;
        *((_QWORD *)&v15 + 1) = 0LL;
        v16[0] = v15;
        v16[1] = 0uLL;
        (*(void (__fastcall **)(char *, _OWORD *))(*((_QWORD *)this + 26) + 8LL))((char *)this + 208, v16);
      }
    }
  }
  return (unsigned int)v8;
}
