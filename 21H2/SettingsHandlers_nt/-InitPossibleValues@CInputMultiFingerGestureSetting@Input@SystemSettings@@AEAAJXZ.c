/*
 * XREFs of ?InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ @ 0x18014E868
 * Callers:
 *     ?GetPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18014EC90 (-GetPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAPEAUIInspectabl.c)
 *     ?GetValue@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18014EE00 (-GetValue@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18014EF80 (-SetValue@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundati.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180055EB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ??$_Emplace_reallocate@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@?$vector@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@std@@QEAAPEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAV234@$$QEAV234@@Z @ 0x18014F244 (--$_Emplace_reallocate@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@.c)
 *     ??$_Emplace_reallocate@AEBUTouchpadResourceMappingEntry@Input@SystemSettings@@@?$vector@UTouchpadResourceMappingEntry@Input@SystemSettings@@V?$allocator@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@@std@@QEAAPEAUTouchpadResourceMappingEntry@Input@SystemSettings@@QEAU234@AEBU234@@Z @ 0x18014F4B0 (--$_Emplace_reallocate@AEBUTouchpadResourceMappingEntry@Input@SystemSettings@@@-$vector@UTouchpa.c)
 *     ?GetSwipeSetFromSplitSwipeSettings@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@PEAW4PRECISIONTOUCHPAD_SLIDE_SETS@@@Z @ 0x180150438 (-GetSwipeSetFromSplitSwipeSettings@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_.c)
 *     ?EnsureSettingsCache@CInputTouchPadSingleton@Input@SystemSettings@@AEAAJXZ @ 0x180150994 (-EnsureSettingsCache@CInputTouchPadSingleton@Input@SystemSettings@@AEAAJXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 *     memmove_0 @ 0x18022BD57 (memmove_0.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall SystemSettings::Input::CInputMultiFingerGestureSetting::InitPossibleValues(
        SystemSettings::Input::CInputMultiFingerGestureSetting *this,
        unsigned __int64 a2)
{
  SystemSettings::Input::CInputMultiFingerGestureSetting *v2; // r12
  __int64 v3; // r13
  __int64 v4; // rdi
  size_t v5; // rsi
  const void *v6; // r15
  unsigned __int64 v7; // rbx
  unsigned int v8; // r14d
  size_t v9; // rdi
  size_t v10; // rcx
  void *v11; // rax
  char *v12; // rcx
  size_t v13; // r15
  unsigned __int64 v14; // rdx
  SystemSettings::Input::CInputMultiFingerGestureSetting *v15; // r8
  int SwipeSetFromSplitSwipeSettings; // eax
  int v17; // ebx
  __int64 v18; // rdx
  unsigned __int16 **v19; // r8
  const char *v20; // r9
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 result; // rax
  _OWORD *v24; // rdx
  __int64 v25; // r14
  __int64 v26; // rbx
  SystemSettings::Input::CInputMultiFingerGestureSetting *v27; // r14
  SystemSettings::Input::CInputMultiFingerGestureSetting *v28; // rsi
  int ResourceStringById; // eax
  unsigned int v30; // ebx
  __int64 v31; // rdx
  void *v32; // rcx
  LPVOID pv; // [rsp+20h] [rbp-58h] BYREF
  __int128 v34; // [rsp+28h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  int v36; // [rsp+80h] [rbp+8h] BYREF
  int v37; // [rsp+88h] [rbp+10h] BYREF
  int v38; // [rsp+90h] [rbp+18h] BYREF
  unsigned int v39; // [rsp+98h] [rbp+20h] BYREF

  v2 = this;
  *((_BYTE *)this + 296) = 0;
  v3 = *((_QWORD *)this + 11);
  v4 = *(unsigned int *)(v3 + 48);
  v5 = 16 * v4;
  v34 = 0LL;
  v6 = *(const void **)(v3 + 40);
  v7 = 0LL;
  v8 = 4096;
  if ( v4 )
  {
    v9 = 16 * v4;
    if ( v9 < 0x1000 )
    {
      if ( v9 )
        v7 = (unsigned __int64)operator new(v9);
    }
    else
    {
      v10 = v9 + 39;
      if ( v9 + 39 < v9 )
        v10 = -1LL;
      v11 = operator new(v10);
      if ( !v11 )
        goto LABEL_26;
      v7 = ((unsigned __int64)v11 + 39) & 0xFFFFFFFFFFFFFFE0uLL;
      *(_QWORD *)(v7 - 8) = v11;
    }
    v9 += v7;
    memmove_0((void *)v7, v6, v5);
    v13 = v5 + v7;
  }
  else
  {
    v9 = *((_QWORD *)&v34 + 1);
    v13 = v34;
  }
  v5 = (size_t)v2 + 240;
  if ( (LPVOID *)((char *)v2 + 240) != &pv )
  {
    this = *(SystemSettings::Input::CInputMultiFingerGestureSetting **)v5;
    if ( *(_QWORD *)v5 )
    {
      v14 = (*((_QWORD *)v2 + 32) - (_QWORD)this) & 0xFFFFFFFFFFFFFFF0uLL;
      if ( v14 >= 0x1000 )
      {
        a2 = v14 + 39;
        v15 = (SystemSettings::Input::CInputMultiFingerGestureSetting *)*((_QWORD *)this - 1);
        v12 = (char *)(this - v15);
        if ( (unsigned __int64)(v12 - 8) > 0x1F )
          goto LABEL_26;
        this = v15;
      }
      operator delete(this);
    }
    *(_QWORD *)v5 = v7;
    *((_QWORD *)v2 + 31) = v13;
    *((_QWORD *)v2 + 32) = v9;
    v9 = 0LL;
    v7 = 0LL;
  }
  if ( !v7 )
    goto LABEL_23;
  v9 = (v9 - v7) & 0xFFFFFFFFFFFFFFF0uLL;
  if ( v9 >= 0x1000 )
  {
    LOBYTE(v9) = v9 + 39;
    v12 = *(char **)(v7 - 8);
    if ( v7 - (unsigned __int64)v12 - 8 <= 0x1F )
    {
      v7 = *(_QWORD *)(v7 - 8);
      goto LABEL_22;
    }
LABEL_26:
    _o__invalid_parameter_noinfo_noreturn(v12, a2);
    goto LABEL_27;
  }
LABEL_22:
  operator delete((void *)v7);
LABEL_23:
  v8 = *(_DWORD *)(v3 + 24);
  LOBYTE(v9) = 0;
  SwipeSetFromSplitSwipeSettings = SystemSettings::Input::CInputTouchPadSingleton::EnsureSettingsCache(this);
  v17 = SwipeSetFromSplitSwipeSettings;
  if ( SwipeSetFromSplitSwipeSettings < 0 )
  {
    v18 = 289LL;
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
      (const char *)(unsigned int)SwipeSetFromSplitSwipeSettings);
    goto LABEL_47;
  }
LABEL_27:
  if ( v8 - 9 <= 1 )
  {
    SwipeSetFromSplitSwipeSettings = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)qword_180342168
                                                                                       + 40LL))(
                                       qword_180342168,
                                       v8,
                                       &v38);
    v17 = SwipeSetFromSplitSwipeSettings;
    if ( SwipeSetFromSplitSwipeSettings < 0 )
    {
      v18 = 297LL;
      goto LABEL_25;
    }
    v22 = 32LL;
    if ( v8 == 9 )
      v22 = 30LL;
    SwipeSetFromSplitSwipeSettings = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)qword_180342168
                                                                                                 + 40LL))(
                                       qword_180342168,
                                       v22,
                                       &v39);
    v17 = SwipeSetFromSplitSwipeSettings;
    if ( SwipeSetFromSplitSwipeSettings < 0 )
    {
      v18 = 304LL;
      goto LABEL_25;
    }
    if ( v38 == 0xFFFF || v39 >= 5 )
LABEL_45:
      LOBYTE(v9) = 1;
  }
  else
  {
    if ( v8 - 11 > 1 )
    {
      v17 = -2147418113;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x147,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
        (const char *)0x8000FFFFLL);
LABEL_48:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x44,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadgesturehandlers.cpp",
        (const char *)(unsigned int)v17);
      return (unsigned int)v17;
    }
    SwipeSetFromSplitSwipeSettings = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)qword_180342168
                                                                                       + 40LL))(
                                       qword_180342168,
                                       v8,
                                       &v37);
    v17 = SwipeSetFromSplitSwipeSettings;
    if ( SwipeSetFromSplitSwipeSettings < 0 )
    {
      v18 = 316LL;
      goto LABEL_25;
    }
    SwipeSetFromSplitSwipeSettings = SystemSettings::Input::CInputTouchPadSingleton::GetSwipeSetFromSplitSwipeSettings(
                                       v21,
                                       v8,
                                       &v36);
    v17 = SwipeSetFromSplitSwipeSettings;
    if ( SwipeSetFromSplitSwipeSettings < 0 )
    {
      v18 = 319LL;
      goto LABEL_25;
    }
    if ( v36 == 0xFFFF || v37 == 0xFFFF )
      goto LABEL_45;
  }
  v17 = 0;
LABEL_47:
  if ( v17 < 0 )
    goto LABEL_48;
  try
  {
    if ( (_BYTE)v9 )
    {
      v19 = (unsigned __int16 **)(v3 + 56);
      v24 = *(_OWORD **)(v5 + 8);
      if ( *(_OWORD **)(v5 + 16) == v24 )
      {
        std::vector<SystemSettings::Input::TouchpadResourceMappingEntry>::_Emplace_reallocate<SystemSettings::Input::TouchpadResourceMappingEntry const &>(
          v5,
          v24,
          v19);
      }
      else
      {
        *v24 = *(_OWORD *)v19;
        *(_QWORD *)(v5 + 8) += 16LL;
      }
    }
    v25 = *((_QWORD *)v2 + 34);
    v26 = *((_QWORD *)v2 + 33);
    if ( v26 != v25 )
    {
      do
      {
        if ( *(_QWORD *)v26 )
        {
          CoTaskMemFree(*(LPVOID *)v26);
          *(_QWORD *)v26 = 0LL;
        }
        *(_QWORD *)(v26 + 8) = 0LL;
        *(_QWORD *)(v26 + 16) = 0LL;
        v26 += 24LL;
      }
      while ( v26 != v25 );
      v26 = *((_QWORD *)v2 + 33);
    }
    *((_QWORD *)v2 + 34) = v26;
    v27 = *(SystemSettings::Input::CInputMultiFingerGestureSetting **)v5;
    v28 = *(SystemSettings::Input::CInputMultiFingerGestureSetting **)(v5 + 8);
    while ( 1 )
    {
      if ( v27 == v28 )
      {
        *((_BYTE *)v2 + 296) = 1;
        return 0LL;
      }
      pv = 0LL;
      *(_QWORD *)&v34 = -1LL;
      *((_QWORD *)&v34 + 1) = -1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             *(SystemSettings::DataModel **)v27,
                             (unsigned __int16 **)&pv,
                             v19);
      v30 = ResourceStringById;
      if ( ResourceStringById < 0 )
        break;
      v31 = *((_QWORD *)v2 + 34);
      if ( *((_QWORD *)v2 + 35) == v31 )
      {
        std::vector<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::_Emplace_reallocate<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
          (char *)v2 + 264,
          v31,
          &pv);
        v32 = pv;
      }
      else
      {
        *(_OWORD *)(v31 + 8) = v34;
        v32 = 0LL;
        *(_QWORD *)v31 = pv;
        *((_QWORD *)v2 + 34) += 24LL;
      }
      if ( v32 )
        CoTaskMemFree(v32);
      v27 = (SystemSettings::Input::CInputMultiFingerGestureSetting *)((char *)v27 + 16);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x53,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadgesturehandlers.cpp",
      (const char *)(unsigned int)ResourceStringById);
    if ( pv )
      CoTaskMemFree(pv);
    result = v30;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x57,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadgesturehandlers.cpp",
                           v20);
  }
  return result;
}
