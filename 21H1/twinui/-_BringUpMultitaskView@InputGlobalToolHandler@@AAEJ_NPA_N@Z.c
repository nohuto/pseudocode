/*
 * XREFs of ?_BringUpMultitaskView@InputGlobalToolHandler@@AAEJ_NPA_N@Z @ 0x102A8657
 * Callers:
 *     ?_AppSwitch@InputGlobalToolHandler@@AAEJ_N@Z @ 0x102A853E (-_AppSwitch@InputGlobalToolHandler@@AAEJ_N@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     _lambda_0132bbfebf8ef31701413f5e0c9276e7_::__lambda_0132bbfebf8ef31701413f5e0c9276e7_ @ 0x101311BC (_lambda_0132bbfebf8ef31701413f5e0c9276e7_--__lambda_0132bbfebf8ef31701413f5e0c9276e7_.c)
 *     MakeMultitaskingViewTaskCallback__lambda_0132bbfebf8ef31701413f5e0c9276e7___ @ 0x10141018 (MakeMultitaskingViewTaskCallback__lambda_0132bbfebf8ef31701413f5e0c9276e7___.c)
 *     ??$As@UIMultitaskingViewTaskScheduler@@@?$ComPtr@UIMultitaskingViewServiceProvider@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewTaskScheduler@@@WRL@Microsoft@@@Details@12@@Z @ 0x102A6F60 (--$As@UIMultitaskingViewTaskScheduler@@@-$ComPtr@UIMultitaskingViewServiceProvider@@@WRL@Microso.c)
 */

void *__thiscall InputGlobalToolHandler::_BringUpMultitaskView(InputGlobalToolHandler *this, bool a2, bool *a3)
{
  int *v3; // eax
  int *v4; // ebx
  void *Instance; // eax
  void *v6; // esi
  int *v8; // ecx
  void *v9; // edi
  int v10; // edx
  int v11; // edi
  int v12; // edi
  int *v13; // ebx
  int v14; // eax
  int v15; // ecx
  int v16; // edi
  void *v17; // eax
  int v18; // esi
  int v19; // esi
  int v20; // edx
  int v21; // eax
  int *v22; // ecx
  CEnumerableObjectCollection *v23; // edi
  int MultitaskingViewTaskCallback__lambda_0132bbfebf8ef31701413f5e0c9276e7; // eax
  int v25; // edx
  int v26; // edi
  int v27; // edx
  unsigned int v28; // [esp+0h] [ebp-48h]
  const char *v29; // [esp+4h] [ebp-44h]
  int v30; // [esp+8h] [ebp-40h]
  int v31; // [esp+10h] [ebp-38h] BYREF
  int v32; // [esp+14h] [ebp-34h] BYREF
  int *v33; // [esp+18h] [ebp-30h]
  int *v34; // [esp+1Ch] [ebp-2Ch] BYREF
  int *v35; // [esp+20h] [ebp-28h] BYREF
  int v36; // [esp+24h] [ebp-24h] BYREF
  int *v37; // [esp+28h] [ebp-20h] BYREF
  int v38; // [esp+2Ch] [ebp-1Ch] BYREF
  CEnumerableObjectCollection *v39; // [esp+30h] [ebp-18h] BYREF
  int v40; // [esp+34h] [ebp-14h] BYREF
  _DWORD v41[3]; // [esp+38h] [ebp-10h] BYREF
  int v42; // [esp+44h] [ebp-4h]
  int retaddr; // [esp+4Ch] [ebp+4h]

  v3 = (int *)this;
  v35 = (int *)this;
  v4 = (int *)((char *)this + 112);
  *a3 = 0;
  if ( !*((_DWORD *)this + 28) )
  {
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v4);
    Instance = (void *)CoCreateInstance(
                         &_GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                         0,
                         0x404u,
                         &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                         (LPVOID *)v4);
    v6 = Instance;
    if ( (int)Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        968,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        Instance,
        v28,
        v29,
        v30);
      return v6;
    }
    v3 = v35;
  }
  if ( !a2 )
  {
    v35 = 0;
    v42 = 6;
    v26 = *v4;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v35);
    v6 = (void *)(*(int (__thiscall **)(_DWORD, int, SID *, GUID *, int **))(*(_DWORD *)v26 + 12))(
                   *(_DWORD *)(*(_DWORD *)v26 + 12),
                   v26,
                   &SID_AllUpView,
                   &_GUID_e053969d_e07d_482d_ae3b_17d1f01bf1ad,
                   &v35);
    if ( (int)v6 >= 0 )
    {
      v6 = (void *)(*(int (__thiscall **)(_DWORD, int *, _DWORD, _DWORD))(*v35 + 12))(*(_DWORD *)(*v35 + 12), v35, 0, 0);
      if ( (int)v6 >= 0 )
      {
        v42 = -1;
        *a3 = 1;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v35);
        return 0;
      }
      v27 = 1033;
    }
    else
    {
      v27 = 1032;
    }
    wil::details::in1diag3::Return_Hr(
      v27,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      v6,
      v28,
      v29,
      v30);
    v42 = -1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v35);
    return v6;
  }
  v33 = v3 + 29;
  if ( v3[29] )
  {
    v8 = v3 + 30;
    if ( v3[30] )
    {
      v34 = v3 + 31;
      if ( v3[31] )
      {
        v13 = v34;
LABEL_25:
        v36 = 0;
        v42 = 1;
        v16 = *v8;
        Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v36);
        v17 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, GUID *, GUID *, int *))(*(_DWORD *)v16 + 36))(
                        *(_DWORD *)(*(_DWORD *)v16 + 36),
                        v16,
                        0,
                        &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                        &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                        &v36);
        v6 = v17;
        if ( (int)v17 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            988,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
            v17,
            v28,
            v29,
            v30);
LABEL_50:
          v42 = -1;
          Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v36);
          return v6;
        }
        v40 = 0;
        LOBYTE(v42) = 2;
        v18 = *v13;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v40);
        if ( (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v18 + 36))(
               *(_DWORD *)(*(_DWORD *)v18 + 36),
               v18,
               &v40) )
        {
          v39 = 0;
          LOBYTE(v42) = 3;
          v19 = *v13;
          Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v39);
          v6 = (void *)(*(int (__thiscall **)(_DWORD, int, CEnumerableObjectCollection **))(*(_DWORD *)v19 + 12))(
                         *(_DWORD *)(*(_DWORD *)v19 + 12),
                         v19,
                         &v39);
          if ( (int)v6 < 0 )
          {
            v20 = 996;
LABEL_45:
            wil::details::in1diag3::Return_Hr(
              v20,
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
              v6,
              v28,
              v29,
              v30);
            LOBYTE(v42) = 2;
            Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v39);
LABEL_49:
            LOBYTE(v42) = 1;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v40);
            goto LABEL_50;
          }
          v38 = 0;
          v6 = (void *)(*(int (__thiscall **)(_DWORD, CEnumerableObjectCollection *, int *))(*(_DWORD *)v39 + 12))(
                         *(_DWORD *)(*(_DWORD *)v39 + 12),
                         v39,
                         &v38);
          if ( (int)v6 < 0 )
          {
            v20 = 999;
            goto LABEL_45;
          }
          v21 = v38;
          v22 = 0;
          v34 = 0;
          if ( v38 )
          {
            while ( !v22 )
            {
              v23 = v39;
              v38 = v21 - 1;
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v40);
              v6 = (void *)(*(int (__thiscall **)(_DWORD, CEnumerableObjectCollection *, int, GUID *, int *))(*(_DWORD *)v23 + 16))(
                             *(_DWORD *)(*(_DWORD *)v23 + 16),
                             v23,
                             v38,
                             &_GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513,
                             &v40);
              if ( (int)v6 < 0 )
              {
                v20 = 1006;
                goto LABEL_45;
              }
              v6 = (void *)(*(int (__thiscall **)(_DWORD, int, int **))(*(_DWORD *)v40 + 108))(
                             *(_DWORD *)(*(_DWORD *)v40 + 108),
                             v40,
                             &v34);
              if ( (int)v6 < 0 )
              {
                v20 = 1007;
                goto LABEL_45;
              }
              v21 = v38;
              if ( !v38 )
              {
                if ( v34 )
                  break;
                goto LABEL_39;
              }
              v22 = v34;
            }
          }
          else
          {
LABEL_39:
            InputDial::InputDialTraceProvider::Info(
              "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
              "na",
              244,
              "_BringUpMultitaskView: No views can be shown in switchers");
          }
          LOBYTE(v42) = 2;
          Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v39);
        }
        v37 = 0;
        LOBYTE(v42) = 4;
        v31 = v36;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v31);
        v32 = v40;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v32);
        LOBYTE(v42) = 5;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v37);
        MultitaskingViewTaskCallback__lambda_0132bbfebf8ef31701413f5e0c9276e7 = MakeMultitaskingViewTaskCallback__lambda_0132bbfebf8ef31701413f5e0c9276e7_(
                                                                                  (int *)&v37,
                                                                                  (int)&v31);
        LOBYTE(v42) = 4;
        v6 = (void *)MultitaskingViewTaskCallback__lambda_0132bbfebf8ef31701413f5e0c9276e7;
        lambda_0132bbfebf8ef31701413f5e0c9276e7_::__lambda_0132bbfebf8ef31701413f5e0c9276e7_(&v31);
        if ( (int)v6 < 0 )
        {
          v25 = 1024;
LABEL_48:
          wil::details::in1diag3::Return_Hr(
            v25,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
            v6,
            v28,
            v29,
            v30);
          LOBYTE(v42) = 2;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v37);
          goto LABEL_49;
        }
        v6 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, int *, int))(*(_DWORD *)*v33 + 12))(
                       *(_DWORD *)(*(_DWORD *)*v33 + 12),
                       *v33,
                       v37,
                       1);
        if ( (int)v6 < 0 )
        {
          v25 = 1026;
          goto LABEL_48;
        }
        LOBYTE(v42) = 2;
        *a3 = 1;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v37);
        LOBYTE(v42) = 1;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v40);
        v42 = -1;
        Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v36);
        return 0;
      }
    }
  }
  v41[0] = 0;
  v42 = 0;
  v9 = (void *)(*(int (__thiscall **)(_DWORD, int, SID *, GUID *, _DWORD *))(*(_DWORD *)*v4 + 12))(
                 *(_DWORD *)(*(_DWORD *)*v4 + 12),
                 *v4,
                 &SID_MultitaskingViewServiceProvider,
                 &_GUID_90adbab9_cdb8_43dd_8daa_ba1180be5215,
                 v41);
  if ( (int)v9 >= 0 )
  {
    v9 = (void *)Microsoft::WRL::ComPtr<IMultitaskingViewServiceProvider>::As<IMultitaskingViewTaskScheduler>(v41, v33);
    if ( (int)v9 < 0 )
    {
      v10 = 979;
      goto LABEL_18;
    }
    v11 = *v4;
    v37 = v35 + 30;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v35 + 30);
    v9 = (void *)(*(int (__thiscall **)(_DWORD, int, SID *, GUID *, int *))(*(_DWORD *)v11 + 12))(
                   *(_DWORD *)(*(_DWORD *)v11 + 12),
                   v11,
                   &SID_IImmersiveMonitorService,
                   &_GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                   v35 + 30);
    if ( (int)v9 < 0 )
    {
      v10 = 981;
      goto LABEL_18;
    }
    v12 = *v4;
    v13 = v35 + 31;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v35 + 31);
    v9 = (void *)(*(int (__thiscall **)(_DWORD, int, GUID *, GUID *, int *))(*(_DWORD *)v12 + 12))(
                   *(_DWORD *)(*(_DWORD *)v12 + 12),
                   v12,
                   &_GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
                   &_GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
                   v35 + 31);
    if ( (int)v9 < 0 )
    {
      v10 = 983;
      goto LABEL_18;
    }
    v42 = -1;
    v15 = v41[0];
    if ( v41[0] )
    {
      v41[0] = 0;
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
    }
    v8 = v37;
    goto LABEL_25;
  }
  v10 = 976;
LABEL_18:
  wil::details::in1diag3::Return_Hr(
    v10,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
    v9,
    v28,
    v29,
    v30);
  v42 = -1;
  v14 = v41[0];
  if ( v41[0] )
  {
    v41[0] = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
  }
  return v9;
}
