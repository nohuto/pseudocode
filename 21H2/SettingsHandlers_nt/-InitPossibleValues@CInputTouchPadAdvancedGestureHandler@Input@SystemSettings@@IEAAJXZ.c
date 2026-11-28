/*
 * XREFs of ?InitPossibleValues@CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@IEAAJXZ @ 0x180148ADC
 * Callers:
 *     ?GetPossibleValues@CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180148CC0 (-GetPossibleValues@CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@UEAAJPEAPEAUIInspe.c)
 *     ?GetValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180148E10 (-GetValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAJPEAPEAUIInspectab.c)
 *     ?SetValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180149040 (-SetValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAJPEAUIPropertyValu.c)
 *     ?SetValue@CInputTouchPadAdvancedTapGestureHandler@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180149510 (-SetValue@CInputTouchPadAdvancedTapGestureHandler@Input@SystemSettings@@UEAAJPEAUIPropertyValue@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Xlength@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ @ 0x180038D3C (-_Xlength@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180055EB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Tidy@?$vector@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@std@@AEAAXXZ @ 0x180149C34 (-_Tidy@-$vector@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V-$all.c)
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadAdvancedGestureHandler::InitPossibleValues(
        SystemSettings::Input::CInputTouchPadAdvancedGestureHandler *this)
{
  __int64 v2; // r13
  unsigned __int64 v3; // rdi
  _QWORD *v4; // r14
  _QWORD *v5; // rbx
  unsigned __int64 v6; // rsi
  size_t v7; // rcx
  void *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  _QWORD *v11; // rsi
  unsigned __int16 **v12; // r8
  const char *v13; // r9
  unsigned int v14; // edi
  __int64 v15; // rbx
  __int64 v16; // r14
  int ResourceStringById; // eax
  unsigned int v18; // ebx
  int v20[4]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD *v21; // [rsp+30h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  try
  {
    *((_BYTE *)this + 240) = 0;
    v2 = *((_QWORD *)this + 11);
    v3 = *(_QWORD *)(v2 + 72);
    *(_OWORD *)v20 = 0LL;
    v4 = 0LL;
    v21 = 0LL;
    v5 = 0LL;
    if ( !v3 )
      goto LABEL_15;
    if ( v3 > 0xAAAAAAAAAAAAAAALL )
      std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Xlength();
    v6 = 24 * v3;
    if ( 24 * v3 >= 0x1000 )
    {
      v7 = v6 + 39;
      if ( v6 + 39 < v6 )
        v7 = -1LL;
      v8 = operator new(v7);
      if ( v8 )
      {
        v5 = (_QWORD *)(((unsigned __int64)v8 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
        *(v5 - 1) = v8;
LABEL_12:
        *(_QWORD *)v20 = v5;
        v4 = &v5[v6 / 8];
        v21 = &v5[v6 / 8];
        do
        {
          *v5 = 0LL;
          v5[1] = 0LL;
          v5[2] = 0LL;
          v5 += 3;
          --v3;
        }
        while ( v3 );
        *(_QWORD *)&v20[2] = v5;
LABEL_15:
        v11 = (_QWORD *)((char *)this + 248);
        if ( (int *)((char *)this + 248) != v20 )
        {
          std::vector<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::_Tidy((char *)this + 248);
          *v11 = *(_QWORD *)v20;
          *((_QWORD *)this + 32) = v5;
          *((_QWORD *)this + 33) = v4;
          *(_OWORD *)v20 = 0LL;
          v21 = 0LL;
        }
        std::vector<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::_Tidy(v20);
        goto LABEL_29;
      }
      _o__invalid_parameter_noinfo_noreturn(v10, v9);
      __debugbreak();
    }
    if ( v6 )
      v5 = operator new(24 * v3);
    goto LABEL_12;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x31,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
                           v13);
  }
LABEL_29:
  v14 = 0;
  if ( *(_QWORD *)(v2 + 72) )
  {
    v15 = 0LL;
    while ( 1 )
    {
      v16 = *v11 + 24 * v15;
      if ( *(_QWORD *)v16 )
      {
        CoTaskMemFree(*(LPVOID *)v16);
        *(_QWORD *)v16 = 0LL;
      }
      *(_QWORD *)(v16 + 8) = -1LL;
      *(_QWORD *)(v16 + 16) = -1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             *(SystemSettings::DataModel **)(*(_QWORD *)(v2 + 64) + 16 * v15),
                             (unsigned __int16 **)v16,
                             v12);
      v18 = ResourceStringById;
      if ( ResourceStringById < 0 )
        break;
      v15 = ++v14;
      if ( (unsigned __int64)v14 >= *(_QWORD *)(v2 + 72) )
        goto LABEL_24;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x35,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
      (const char *)(unsigned int)ResourceStringById);
    return v18;
  }
  else
  {
LABEL_24:
    *((_BYTE *)this + 240) = 1;
    return 0LL;
  }
}
