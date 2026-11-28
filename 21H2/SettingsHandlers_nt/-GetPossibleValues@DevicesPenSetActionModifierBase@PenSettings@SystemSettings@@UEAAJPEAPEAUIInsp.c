/*
 * XREFs of ?GetPossibleValues@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180153E40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@234@U?$IObservableVector@PEAUHSTRING__@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800311F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implements@U-$I.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800312A0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implemen.c)
 *     ?Make@?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@SAJPEAPEAV12345@@Z @ 0x180032A2C (-Make@-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@I.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@1@@Z @ 0x18003A750 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@GU-$char_trai_ea_18003A750.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180055EB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?AppendStringToVector@DataModel@SystemSettings@@YAJPEBGPEAV?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@Z @ 0x18008E208 (-AppendStringToVector@DataModel@SystemSettings@@YAJPEBGPEAV-$AgileObservableVector@PEAUIInspecta.c)
 *     ?GetInstance@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ @ 0x180156F40 (-GetInstance@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     ?GetModernApps@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@QEAAJPEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@@Z @ 0x1801570B4 (-GetModernApps@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@QEAAJPEAV-$map@V-$basic_.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall SystemSettings::PenSettings::DevicesPenSetActionModifierBase::GetPossibleValues(
        SystemSettings::PenSettings::DevicesPenSetActionModifierBase *this,
        struct IInspectable **a2)
{
  int v4; // eax
  unsigned __int16 **v5; // r8
  unsigned int v6; // ebx
  int v8; // eax
  unsigned int v9; // r14d
  SystemSettings::DataModel **v10; // r12
  volatile signed __int64 *v11; // rbx
  int ResourceStringById; // eax
  unsigned int v13; // edi
  void *v14; // rdi
  int appended; // eax
  unsigned int v16; // r15d
  struct SystemSettings::PenSettings::EnumerateModernAppsSingleton *Instance; // rax
  _QWORD *v18; // rax
  struct SystemSettings::PenSettings::EnumerateModernAppsSingleton *v19; // rax
  int ModernApps; // eax
  unsigned int v21; // ebx
  volatile signed __int64 *v22; // rcx
  char **v23; // r8
  _QWORD *v24; // r15
  _QWORD *v25; // rdi
  const WCHAR *v26; // rcx
  int v27; // eax
  unsigned int v28; // r14d
  __int64 **v29; // rax
  __int64 i; // rax
  __int64 *j; // rcx
  int Interface; // eax
  LPVOID pv[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v34; // [rsp+30h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  volatile signed __int64 *v36; // [rsp+80h] [rbp+18h] BYREF

  *a2 = 0LL;
  v36 = 0LL;
  v4 = Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>::Make((__int64 *)&v36);
  v6 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x197,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
      (const char *)(unsigned int)v4);
    if ( v36 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v36);
    return v6;
  }
  v8 = *((_DWORD *)this + 69);
  if ( v8 == 5 )
  {
    v9 = 0;
    v10 = (SystemSettings::DataModel **)&off_180342198;
    v11 = v36;
    while ( 1 )
    {
      pv[0] = 0LL;
      pv[1] = (LPVOID)-1LL;
      v34 = -1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(*v10, (unsigned __int16 **)pv, v5);
      v13 = ResourceStringById;
      if ( ResourceStringById < 0 )
        break;
      v14 = pv[0];
      appended = SystemSettings::DataModel::AppendStringToVector((const WCHAR *)pv[0], (__int64)v11);
      v16 = appended;
      if ( appended < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x19F,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
          (const char *)(unsigned int)appended);
        if ( v14 )
          CoTaskMemFree(v14);
        if ( v11 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v11);
        return v16;
      }
      if ( v14 )
        CoTaskMemFree(v14);
      ++v9;
      v10 += 2;
      if ( v9 >= 4 )
        goto LABEL_48;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x19E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
      (const char *)(unsigned int)ResourceStringById);
    if ( pv[0] )
      CoTaskMemFree(pv[0]);
    goto LABEL_20;
  }
  if ( v8 == 2 )
  {
    Instance = SystemSettings::PenSettings::EnumerateModernAppsSingleton::GetInstance();
    (*(void (__fastcall **)(struct SystemSettings::PenSettings::EnumerateModernAppsSingleton *, _QWORD, SystemSettings::PenSettings::DevicesPenSetActionModifierBase *))(*(_QWORD *)Instance + 72LL))(
      Instance,
      0LL,
      this);
    *(_OWORD *)pv = 0LL;
    v18 = operator new(0x60uLL);
    *v18 = v18;
    v18[1] = v18;
    v18[2] = v18;
    *((_WORD *)v18 + 12) = 257;
    pv[0] = v18;
    v19 = SystemSettings::PenSettings::EnumerateModernAppsSingleton::GetInstance();
    ModernApps = SystemSettings::PenSettings::EnumerateModernAppsSingleton::GetModernApps(v19, pv);
    v21 = ModernApps;
    if ( ModernApps >= 0 )
    {
      v23 = (char **)pv[0];
      v24 = pv[0];
      v25 = *(_QWORD **)pv[0];
      v11 = v36;
      while ( 1 )
      {
        if ( v25 == v24 )
        {
          std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::wstring>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::wstring>,void *>>>(
            (__int64)pv,
            (__int64)pv,
            v23[1]);
          operator delete(pv[0]);
          goto LABEL_48;
        }
        v26 = (const WCHAR *)(v25 + 4);
        if ( v25[7] >= 8uLL )
          v26 = *(const WCHAR **)v26;
        v27 = SystemSettings::DataModel::AppendStringToVector(v26, (__int64)v11);
        v28 = v27;
        if ( v27 < 0 )
          break;
        v29 = (__int64 **)v25[2];
        if ( *((_BYTE *)v29 + 25) )
        {
          for ( i = v25[1]; !*(_BYTE *)(i + 25) && v25 == *(_QWORD **)(i + 16); i = *(_QWORD *)(i + 8) )
            v25 = (_QWORD *)i;
          v25 = (_QWORD *)i;
        }
        else
        {
          v25 = (_QWORD *)v25[2];
          for ( j = *v29; !*((_BYTE *)j + 25); j = (__int64 *)*j )
            v25 = j;
        }
        v23 = (char **)pv[0];
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1AC,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
        (const char *)(unsigned int)v27);
      std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::wstring>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::wstring>,void *>>>(
        (__int64)pv,
        (__int64)pv,
        *((char **)pv[0] + 1));
      operator delete(pv[0]);
      if ( v11 )
      {
        v36 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v11);
      }
      return v28;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1A9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
        (const char *)(unsigned int)ModernApps);
      std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::wstring>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::wstring>,void *>>>(
        (__int64)pv,
        (__int64)pv,
        *((char **)pv[0] + 1));
      operator delete(pv[0]);
      v22 = v36;
      if ( v36 )
      {
        v36 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v22);
      }
      return v21;
    }
  }
  else
  {
    v11 = v36;
LABEL_48:
    Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>,Microsoft::WRL::FtmBase>::QueryInterface(
                  (__int64)v11,
                  &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                  a2);
    v13 = Interface;
    if ( Interface < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1B2,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
        (const char *)(unsigned int)Interface);
LABEL_20:
      if ( v11 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v11);
      return v13;
    }
    if ( v11 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v11);
    return 0LL;
  }
}
