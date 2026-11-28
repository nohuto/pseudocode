/*
 * XREFs of ?OnInstanceAdd@CRadioInstanceListBase@DataModel@SystemSettings@@IEAAJPEAUIUIRadioInstance@@PEBG@Z @ 0x180158834
 * Callers:
 *     ?HandleNotification@CRadioInstanceListBase@DataModel@SystemSettings@@UEAAXURadioNotification@23@@Z @ 0x1801587B0 (-HandleNotification@CRadioInstanceListBase@DataModel@SystemSettings@@UEAAXURadioNotification@23@.c)
 * Callees:
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x1800357D0 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18004461C (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?GetRadioInstanceIndex@CRadioInstanceListBase@DataModel@SystemSettings@@IEAA_NPEBGPEAI@Z @ 0x180158E24 (-GetRadioInstanceIndex@CRadioInstanceListBase@DataModel@SystemSettings@@IEAA_NPEBGPEAI@Z.c)
 *     ?Initialize@CRadioInstance@DataModel@SystemSettings@@QEAAJPEAUIUIRadioInstance@@@Z @ 0x180159878 (-Initialize@CRadioInstance@DataModel@SystemSettings@@QEAAJPEAUIUIRadioInstance@@@Z.c)
 *     ??$Make@VCRadioInstance@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRadioInstance@DataModel@SystemSettings@@@12@XZ @ 0x18015AD20 (--$Make@VCRadioInstance@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCRad.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CRadioInstanceListBase::OnInstanceAdd(
        _RTL_CRITICAL_SECTION *this,
        struct IUIRadioInstance *a2,
        const unsigned __int16 *a3)
{
  signed int Size; // edi
  const unsigned __int16 *v7; // rbx
  SystemSettings::DataModel::CRadioInstance *v9; // rbx
  unsigned int v10; // r15d
  unsigned int v11; // edi
  bool RadioInstanceIndex; // al
  __int64 v13; // rcx
  __int64 v15; // [rsp+20h] [rbp-59h] BYREF
  _BYTE v16[24]; // [rsp+28h] [rbp-51h]
  __int64 v17; // [rsp+40h] [rbp-39h]
  SystemSettings::DataModel::CRadioInstance *v18; // [rsp+48h] [rbp-31h] BYREF
  LPVOID pv[4]; // [rsp+50h] [rbp-29h] BYREF
  __int128 v20; // [rsp+70h] [rbp-9h] BYREF
  __int128 v21; // [rsp+80h] [rbp+7h]
  _RTL_CRITICAL_SECTION *v22; // [rsp+90h] [rbp+17h]
  unsigned int v23; // [rsp+E0h] [rbp+67h] BYREF
  int v24; // [rsp+F8h] [rbp+7Fh] BYREF

  Size = ((__int64 (__fastcall *)(_RTL_CRITICAL_SECTION *))this->DebugInfo[5].ProcessLocksList.Blink)(this);
  if ( Size >= 0
    && (*(unsigned __int8 (__fastcall **)(_RTL_CRITICAL_SECTION *, struct IUIRadioInstance *))&this->DebugInfo[5].EntryCount)(
         this,
         a2) )
  {
    pv[0] = 0LL;
    pv[1] = (LPVOID)-1LL;
    pv[2] = (LPVOID)-1LL;
    Size = (*(__int64 (__fastcall **)(struct IUIRadioInstance *, LPVOID *))(*(_QWORD *)a2 + 24LL))(a2, pv);
    if ( Size >= 0 )
    {
      v7 = (const unsigned __int16 *)pv[0];
      if ( ((int (__fastcall *)(_RTL_CRITICAL_SECTION *))this->DebugInfo[5].ProcessLocksList.Blink)(this) < 0
        || !SystemSettings::DataModel::CRadioInstanceListBase::GetRadioInstanceIndex(
              (SystemSettings::DataModel::CRadioInstanceListBase *)this,
              v7,
              &v23) )
      {
        Microsoft::WRL::Details::Make<SystemSettings::DataModel::CRadioInstance,>(&v18);
        v9 = v18;
        Size = v18 == 0LL ? 0x8007000E : 0;
        if ( v18 )
        {
          v24 = 0;
          Size = SystemSettings::DataModel::CRadioInstance::Initialize(v18, a2);
          if ( Size >= 0 )
          {
            EnterCriticalSection(this + 6);
            v22 = this + 6;
            v15 = 0LL;
            Size = (**(__int64 (__fastcall ***)(SystemSettings::DataModel::CRadioInstance *, GUID *, __int64 *))v9)(
                     v9,
                     &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
                     &v15);
            if ( Size >= 0 )
            {
              v10 = 0;
              if ( a3 && *a3 )
              {
                v11 = 0;
                v23 = 0;
                if ( ((int (__fastcall *)(_RTL_CRITICAL_SECTION *))this->DebugInfo[5].ProcessLocksList.Blink)(this) < 0 )
                {
                  RadioInstanceIndex = 0;
                }
                else
                {
                  RadioInstanceIndex = SystemSettings::DataModel::CRadioInstanceListBase::GetRadioInstanceIndex(
                                         (SystemSettings::DataModel::CRadioInstanceListBase *)this,
                                         a3,
                                         &v23);
                  v11 = v23;
                }
                if ( RadioInstanceIndex )
                  v10 = v11 + 1;
              }
              Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
                       (__int64)this[7].DebugInfo,
                       &v24);
              if ( Size >= 0 )
                Size = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                         (__int64)this[7].DebugInfo,
                         v10,
                         v15,
                         0);
            }
            v13 = v15;
            if ( v15 )
            {
              v15 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
            }
            if ( this != (_RTL_CRITICAL_SECTION *)-240LL )
              LeaveCriticalSection(this + 6);
            if ( Size >= 0 )
            {
              if ( !v24 )
              {
                *(_DWORD *)v16 = 4;
                *(_OWORD *)&v16[8] = 0LL;
                v17 = 0LL;
                v20 = *(_OWORD *)v16;
                v21 = 0uLL;
                (*(void (__fastcall **)(LONG *, __int128 *))(*(_QWORD *)&this[5].LockCount + 8LL))(
                  &this[5].LockCount,
                  &v20);
              }
              *(_DWORD *)v16 = 5;
              *(_OWORD *)&v16[8] = 0LL;
              v17 = 0LL;
              v20 = *(_OWORD *)v16;
              v21 = 0uLL;
              (*(void (__fastcall **)(LONG *, __int128 *))(*(_QWORD *)&this[5].LockCount + 8LL))(
                &this[5].LockCount,
                &v20);
            }
          }
        }
        if ( v9 )
          (*(void (__fastcall **)(SystemSettings::DataModel::CRadioInstance *))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
    if ( pv[0] )
      CoTaskMemFree(pv[0]);
  }
  return (unsigned int)Size;
}
