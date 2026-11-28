/*
 * XREFs of ?GetProperty@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180191DF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015CA0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180055FB0 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@QEAAAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18018E6F4 (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$vector@URadialControll.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x180195844 (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     ?GetTriggersById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGHPEAPEAURadialControllerActionTriggers@Input@Data@Windows@@@Z @ 0x180196F90 (-GetTriggersById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGHPE.c)
 *     ?GetRotateModifierKey_Value@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJAEBV?$vector@HV?$allocator@H@std@@@std@@PEAPEAUIInspectable@@@Z @ 0x1801ACADC (-GetRotateModifierKey_Value@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJAE.c)
 *     ?GetRotateBaseKey_Value@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJAEBV?$vector@HV?$allocator@H@std@@@std@@PEAPEAUIInspectable@@@Z @ 0x1801ACB90 (-GetRotateBaseKey_Value@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJAEBV-$.c)
 *     ?GetRotateModifierKey_PossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJPEAPEAUIInspectable@@@Z @ 0x1801ACD38 (-GetRotateModifierKey_PossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettin.c)
 *     ?GetClickBaseKey_PossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJPEAPEAUIInspectable@@@Z @ 0x1801ACF2C (-GetClickBaseKey_PossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@S.c)
 *     ?GetRotateBaseKey_PossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJPEAPEAUIInspectable@@@Z @ 0x1801AD120 (-GetRotateBaseKey_PossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::GetProperty(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  struct IInspectable **v7; // r8
  int ResourceStringValue; // ebx
  __int64 v9; // rdx
  const WCHAR *v11; // rax
  struct IInspectable **v12; // r8
  const WCHAR *v13; // rax
  struct SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rdi
  WCHAR *v15; // rax
  __int64 v16; // r8
  __int64 v17; // rbx
  __int64 v18; // rbx
  const WCHAR *v19; // rax
  const WCHAR *v20; // rax
  const WCHAR *v21; // rax
  struct IInspectable **v22; // r8
  const WCHAR *v23; // rax
  const unsigned __int16 *v24; // rbx
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v25; // rax
  const WCHAR *v26; // rax
  const unsigned __int16 *v27; // rbx
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v28; // rax
  const WCHAR *v29; // rax
  struct IInspectable **v30; // r8
  const WCHAR *v31; // rax
  const unsigned __int16 *v32; // rbx
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v33; // rax
  const WCHAR *v34; // rax
  const unsigned __int16 *v35; // rbx
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v36; // rax
  const WCHAR *v37; // rax
  struct IInspectable **v38; // r8
  const WCHAR *v39; // rax
  const WCHAR *v40; // rax
  const unsigned __int16 *v41; // rbx
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v42; // rax
  const WCHAR *v43; // rax
  const unsigned __int16 *v44; // rbx
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v45; // rax
  struct Windows::Data::Input::RadialControllerActionTriggers *v46; // [rsp+30h] [rbp-30h] BYREF
  char *v47[2]; // [rsp+38h] [rbp-28h] BYREF
  __m128i si128; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"GlobalCustomTool_Title", -1, 0) == 2 )
  {
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            (SystemSettings::DataModel *)L"SystemSettings_Devices_RadialController_CustomAction",
                            (const unsigned __int16 *)a3,
                            v7);
    if ( ResourceStringValue < 0 )
    {
      v9 = 211LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
        (const char *)(unsigned int)ResourceStringValue);
      return (unsigned int)ResourceStringValue;
    }
  }
  else
  {
    v11 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v11, -1, L"GlobalCustomTool_Description", -1, 0) == 2 )
    {
      ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                              (SystemSettings::DataModel *)L"SystemSettings_Devices_RadialController_CustomAction_Description",
                              (const unsigned __int16 *)a3,
                              v12);
      if ( ResourceStringValue < 0 )
      {
        v9 = 216LL;
        goto LABEL_4;
      }
    }
    else
    {
      v13 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v13, -1, L"ToolName", -1, 0) == 2 )
      {
        Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
        v15 = (WCHAR *)WindowsGetStringRawBuffer(*((HSTRING *)this + 33), 0LL);
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        LOWORD(v47[0]) = 0;
        std::wstring::assign(v47, v15, v16);
        v17 = *((int *)this + 68);
        v18 = 144 * v17
            + 40
            + *std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>::operator[](
                 (__int64)Instance + 288,
                 (__int64)v47);
        if ( *(_QWORD *)(v18 + 24) >= 8uLL )
          v18 = *(_QWORD *)v18;
        std::wstring::~wstring(v47);
        ResourceStringValue = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v18, a3);
        if ( ResourceStringValue < 0 )
        {
          v9 = 222LL;
          goto LABEL_4;
        }
      }
      else
      {
        v19 = WindowsGetStringRawBuffer(a2, 0LL);
        if ( CompareStringOrdinal(v19, -1, L"Rotate_ModifierPossibleValues", -1, 0) == 2 )
        {
          ResourceStringValue = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetRotateModifierKey_PossibleValues(a3);
          if ( ResourceStringValue < 0 )
          {
            v9 = 227LL;
            goto LABEL_4;
          }
        }
        else
        {
          v20 = WindowsGetStringRawBuffer(a2, 0LL);
          if ( CompareStringOrdinal(v20, -1, L"Rotate_BasePossibleValues", -1, 0) == 2 )
          {
            ResourceStringValue = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetRotateBaseKey_PossibleValues(a3);
            if ( ResourceStringValue < 0 )
            {
              v9 = 231LL;
              goto LABEL_4;
            }
          }
          else
          {
            v21 = WindowsGetStringRawBuffer(a2, 0LL);
            if ( CompareStringOrdinal(v21, -1, L"RotateRight_Description", -1, 0) == 2 )
            {
              ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                                      (SystemSettings::DataModel *)L"SystemSettings_Devices_RadialController_TriggerOnRota"
                                                                    "teRight_Description",
                                      (const unsigned __int16 *)a3,
                                      v22);
              if ( ResourceStringValue < 0 )
              {
                v9 = 236LL;
                goto LABEL_4;
              }
            }
            else
            {
              v23 = WindowsGetStringRawBuffer(a2, 0LL);
              if ( CompareStringOrdinal(v23, -1, L"RotateRight_ModifierValue", -1, 0) == 2 )
              {
                v46 = 0LL;
                v24 = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)this + 33), 0LL);
                v25 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
                ResourceStringValue = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetTriggersById(
                                        v25,
                                        v24,
                                        *((_DWORD *)this + 68),
                                        &v46);
                if ( ResourceStringValue < 0 )
                {
                  v9 = 241LL;
                  goto LABEL_4;
                }
                ResourceStringValue = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetRotateModifierKey_Value(
                                        (char *)v46 + 24,
                                        a3);
                if ( ResourceStringValue < 0 )
                {
                  v9 = 242LL;
                  goto LABEL_4;
                }
              }
              else
              {
                v26 = WindowsGetStringRawBuffer(a2, 0LL);
                if ( CompareStringOrdinal(v26, -1, L"RotateRight_BaseValue", -1, 0) == 2 )
                {
                  v46 = 0LL;
                  v27 = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)this + 33), 0LL);
                  v28 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
                  ResourceStringValue = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetTriggersById(
                                          v28,
                                          v27,
                                          *((_DWORD *)this + 68),
                                          &v46);
                  if ( ResourceStringValue < 0 )
                  {
                    v9 = 247LL;
                    goto LABEL_4;
                  }
                  ResourceStringValue = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetRotateBaseKey_Value(
                                          (char *)v46 + 24,
                                          a3);
                  if ( ResourceStringValue < 0 )
                  {
                    v9 = 248LL;
                    goto LABEL_4;
                  }
                }
                else
                {
                  v29 = WindowsGetStringRawBuffer(a2, 0LL);
                  if ( CompareStringOrdinal(v29, -1, L"RotateLeft_Description", -1, 0) == 2 )
                  {
                    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                                            (SystemSettings::DataModel *)L"SystemSettings_Devices_RadialController_Trigger"
                                                                          "OnRotateLeft_Description",
                                            (const unsigned __int16 *)a3,
                                            v30);
                    if ( ResourceStringValue < 0 )
                    {
                      v9 = 253LL;
                      goto LABEL_4;
                    }
                  }
                  else
                  {
                    v31 = WindowsGetStringRawBuffer(a2, 0LL);
                    if ( CompareStringOrdinal(v31, -1, L"RotateLeft_ModifierValue", -1, 0) == 2 )
                    {
                      v46 = 0LL;
                      v32 = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)this + 33), 0LL);
                      v33 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
                      ResourceStringValue = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetTriggersById(
                                              v33,
                                              v32,
                                              *((_DWORD *)this + 68),
                                              &v46);
                      if ( ResourceStringValue < 0 )
                      {
                        v9 = 258LL;
                        goto LABEL_4;
                      }
                      ResourceStringValue = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetRotateModifierKey_Value(
                                              v46,
                                              a3);
                      if ( ResourceStringValue < 0 )
                      {
                        v9 = 259LL;
                        goto LABEL_4;
                      }
                    }
                    else
                    {
                      v34 = WindowsGetStringRawBuffer(a2, 0LL);
                      if ( CompareStringOrdinal(v34, -1, L"RotateLeft_BaseValue", -1, 0) == 2 )
                      {
                        v46 = 0LL;
                        v35 = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)this + 33), 0LL);
                        v36 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
                        ResourceStringValue = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetTriggersById(
                                                v36,
                                                v35,
                                                *((_DWORD *)this + 68),
                                                &v46);
                        if ( ResourceStringValue < 0 )
                        {
                          v9 = 264LL;
                          goto LABEL_4;
                        }
                        ResourceStringValue = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetRotateBaseKey_Value(
                                                v46,
                                                a3);
                        if ( ResourceStringValue < 0 )
                        {
                          v9 = 265LL;
                          goto LABEL_4;
                        }
                      }
                      else
                      {
                        v37 = WindowsGetStringRawBuffer(a2, 0LL);
                        if ( CompareStringOrdinal(v37, -1, L"TriggerOnClick_Description", -1, 0) == 2 )
                        {
                          ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                                                  (SystemSettings::DataModel *)L"SystemSettings_Devices_RadialController_T"
                                                                                "riggerOnClick_Description",
                                                  (const unsigned __int16 *)a3,
                                                  v38);
                          if ( ResourceStringValue < 0 )
                          {
                            v9 = 270LL;
                            goto LABEL_4;
                          }
                        }
                        else
                        {
                          v39 = WindowsGetStringRawBuffer(a2, 0LL);
                          if ( CompareStringOrdinal(v39, -1, L"Click_BasePossibleValues", -1, 0) == 2 )
                          {
                            ResourceStringValue = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetClickBaseKey_PossibleValues(a3);
                            if ( ResourceStringValue < 0 )
                            {
                              v9 = 274LL;
                              goto LABEL_4;
                            }
                          }
                          else
                          {
                            v40 = WindowsGetStringRawBuffer(a2, 0LL);
                            if ( CompareStringOrdinal(v40, -1, L"Click_ModifierValue", -1, 0) == 2 )
                            {
                              v46 = 0LL;
                              v41 = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)this + 33), 0LL);
                              v42 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
                              ResourceStringValue = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetTriggersById(
                                                      v42,
                                                      v41,
                                                      *((_DWORD *)this + 68),
                                                      &v46);
                              if ( ResourceStringValue < 0 )
                              {
                                v9 = 279LL;
                                goto LABEL_4;
                              }
                              ResourceStringValue = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetRotateModifierKey_Value(
                                                      (char *)v46 + 48,
                                                      a3);
                              if ( ResourceStringValue < 0 )
                              {
                                v9 = 280LL;
                                goto LABEL_4;
                              }
                            }
                            else
                            {
                              v43 = WindowsGetStringRawBuffer(a2, 0LL);
                              if ( CompareStringOrdinal(v43, -1, L"Click_BaseValue", -1, 0) == 2 )
                              {
                                v46 = 0LL;
                                v44 = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)this + 33), 0LL);
                                v45 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
                                ResourceStringValue = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetTriggersById(
                                                        v45,
                                                        v44,
                                                        *((_DWORD *)this + 68),
                                                        &v46);
                                if ( ResourceStringValue < 0 )
                                {
                                  v9 = 285LL;
                                  goto LABEL_4;
                                }
                                ResourceStringValue = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetRotateBaseKey_Value(
                                                        (char *)v46 + 48,
                                                        a3);
                                if ( ResourceStringValue < 0 )
                                {
                                  v9 = 286LL;
                                  goto LABEL_4;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return 0LL;
}
