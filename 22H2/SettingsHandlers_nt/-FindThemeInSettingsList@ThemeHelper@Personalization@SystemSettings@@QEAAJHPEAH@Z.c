/*
 * XREFs of ?FindThemeInSettingsList@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEAH@Z @ 0x180134630
 * Callers:
 *     ?GetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801273F0 (-GetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x1800357D0 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x1800439C0 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::FindThemeInSettingsList(
        SystemSettings::Personalization::ThemeHelper *this,
        int a2,
        unsigned int *a3)
{
  int v5; // eax
  int v6; // ecx
  int Size; // eax
  unsigned int v8; // ebx
  unsigned int v9; // edi
  int v10; // eax
  volatile signed __int32 *v11; // rbx
  void (__fastcall *v12)(volatile signed __int32 *); // rax
  volatile signed __int32 *v14; // rcx
  volatile signed __int32 *v15; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  SystemSettings::Personalization::ThemeHelper *v17; // [rsp+60h] [rbp+30h] BYREF
  int v18; // [rsp+70h] [rbp+40h] BYREF
  volatile signed __int32 *v19; // [rsp+78h] [rbp+48h] BYREF

  v17 = this;
  AcquireSRWLockShared(&stru_18033F950);
  *a3 = -1;
  v5 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)&xmmword_18033F940 + 1) + 104LL))(
         *((_QWORD *)&xmmword_18033F940 + 1),
         &v18);
  v6 = v18;
  if ( v5 < 0 )
    v6 = -1;
  v18 = v6;
  if ( a2 == v6 || !(_QWORD)xmmword_18033F940 )
    goto LABEL_15;
  LODWORD(v17) = 0;
  Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
           xmmword_18033F940,
           &v17);
  v8 = Size;
  if ( Size < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10D,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)Size);
    goto LABEL_16;
  }
  v9 = 0;
  if ( (int)v17 <= 0 )
  {
LABEL_15:
    v8 = 0;
    goto LABEL_16;
  }
  while ( 1 )
  {
    v19 = 0LL;
    v10 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
            xmmword_18033F940,
            v9,
            &v19);
    v8 = v10;
    if ( v10 < 0 )
      break;
    v11 = v19;
    if ( v19 )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 8LL))(v19);
      v12 = *(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL);
      if ( *((_DWORD *)v11 + 72) == a2 )
      {
        *a3 = v9;
        v12(v11);
        v14 = v19;
        if ( v19 )
        {
          v19 = 0LL;
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
        }
        goto LABEL_15;
      }
      v12(v11);
      v11 = v19;
    }
    if ( v11 )
    {
      v19 = 0LL;
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
    }
    if ( (int)++v9 >= (int)v17 )
      goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x111,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
    (const char *)(unsigned int)v10);
  v15 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
  }
LABEL_16:
  ReleaseSRWLockShared(&stru_18033F950);
  return v8;
}
