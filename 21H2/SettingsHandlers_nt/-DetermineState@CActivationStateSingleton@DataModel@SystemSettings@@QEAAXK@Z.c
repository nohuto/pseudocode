/*
 * XREFs of ?DetermineState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXK@Z @ 0x180078954
 * Callers:
 *     ?DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x18007842C (-DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?GetValue@?$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAPEAG@Z @ 0x180082190 (-GetValue@-$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAPEAG@Z.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x18020596C (-LogError@CProviderUtils@@SAXJI@Z.c)
 */

void __fastcall SystemSettings::DataModel::CActivationStateSingleton::DetermineState(
        SystemSettings::DataModel::CActivationStateSingleton *this,
        unsigned int a2)
{
  unsigned int v3; // edx
  unsigned int v4; // edx
  unsigned int v5; // edx
  unsigned int v6; // edx
  unsigned int v7; // edx
  unsigned int v8; // edx
  unsigned int v9; // edx
  const wchar_t *v10; // rax
  unsigned int v11; // edx
  unsigned int v12; // edx
  unsigned int v13; // edx
  unsigned int v14; // edx
  unsigned int v15; // edx
  unsigned int v16; // edx
  _QWORD *v17; // rdi
  int Value; // eax
  const wchar_t *v19; // rcx

  if ( a2 > 0x13 )
  {
    v11 = a2 - 20;
    if ( v11 )
    {
      v12 = v11 - 2;
      if ( !v12 )
      {
        *((_DWORD *)this + 472) = 25;
        goto LABEL_18;
      }
      v13 = v12 - 1;
      if ( !v13 )
      {
        *((_DWORD *)this + 472) = 552;
        return;
      }
      v14 = v13 - 1;
      if ( !v14 )
      {
        *((_DWORD *)this + 472) = 162;
        if ( !*((_DWORD *)this + 453) )
          *((_DWORD *)this + 472) = 178;
        return;
      }
      v15 = v14 - 1;
      if ( !v15 )
      {
        *((_DWORD *)this + 472) = 4131;
        goto LABEL_18;
      }
      v16 = v15 - 3;
      if ( v16 )
      {
        if ( v16 != 1 )
          goto LABEL_28;
        *((_DWORD *)this + 472) = 4185;
        goto LABEL_18;
      }
    }
    *((_DWORD *)this + 472) = 9;
    v19 = L"SystemSettings_Activation_URL_MANUFACTURER";
    goto LABEL_42;
  }
  if ( a2 == 19 )
  {
    *((_DWORD *)this + 472) = 392;
    return;
  }
  v3 = a2 - 10;
  if ( !v3 )
    goto LABEL_19;
  v4 = v3 - 1;
  if ( !v4 )
  {
    *((_DWORD *)this + 472) = 4105;
LABEL_18:
    v10 = L"SystemSettings_Activation_URL_LEARN_MORE";
    goto LABEL_14;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    *((_DWORD *)this + 472) = 9;
    v10 = L"SystemSettings_Activation_URL_LEARN_INVALID_PK";
    goto LABEL_14;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    *((_DWORD *)this + 472) = 4185;
    v10 = L"SystemSettings_Activation_URL_WHY_REQUIRED";
    goto LABEL_14;
  }
  v7 = v6 - 2;
  if ( !v7 )
  {
    *((_DWORD *)this + 472) = 1033;
    v10 = L"SystemSettings_Activation_URL_LIST_ONLINE";
LABEL_14:
    *((_QWORD *)this + 238) = v10;
    return;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
LABEL_19:
    *((_DWORD *)this + 472) = 2209;
    v10 = L"SystemSettings_Activation_URL_LATEST";
    goto LABEL_14;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    *((_DWORD *)this + 472) = 16;
    return;
  }
  if ( v9 == 1 )
  {
    *((_DWORD *)this + 472) = 160;
    return;
  }
LABEL_28:
  *((_QWORD *)this + 238) = L"SystemSettings_Activation_URL_CSS_ONLINE";
  if ( !*((_DWORD *)this + 453) || *((_DWORD *)this + 496) == 1 )
  {
    *((_DWORD *)this + 472) = 3;
    return;
  }
  *((_DWORD *)this + 472) = 3;
  v17 = (_QWORD *)((char *)this + 1912);
  Value = CRegUtilT<unsigned short *,CRegType,0,0>::GetValue(
            -2147483646LL,
            L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform\\Activation",
            L"AlternateURL",
            (char *)this + 1912);
  if ( Value < 0 )
  {
    CProviderUtils::LogError(Value, 0x1C22u);
    return;
  }
  if ( *v17 && *(_WORD *)*v17 )
  {
    v19 = L"SystemSettings_Activation_URL_ADMIN_INFO";
LABEL_42:
    *((_QWORD *)this + 238) = v19;
  }
}
