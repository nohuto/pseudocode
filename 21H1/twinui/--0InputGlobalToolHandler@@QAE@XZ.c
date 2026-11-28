/*
 * XREFs of ??0InputGlobalToolHandler@@QAE@XZ @ 0x100F0371
 * Callers:
 *     ??0?$_Ref_count_obj@VInputGlobalToolHandler@@@std@@QAE@XZ @ 0x100F033D (--0-$_Ref_count_obj@VInputGlobalToolHandler@@@std@@QAE@XZ.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@XZ @ 0x100C846A (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@XZ.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@std@@QAEPAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PAX@2@XZ @ 0x100F0466 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ??4?$unique_ptr@VCBacklightController@@U?$default_delete@VCBacklightController@@@std@@@std@@QAEAAV01@$$QAV01@@Z @ 0x102A728D (--4-$unique_ptr@VCBacklightController@@U-$default_delete@VCBacklightController@@@std@@@std@@QAEA.c)
 *     ?Initialize@CBacklightController@@QAEJP6GXPAX@Z0@Z @ 0x102A7DD2 (-Initialize@CBacklightController@@QAEJP6GXPAX@Z0@Z.c)
 *     ?Shutdown@CBacklightController@@QAEXXZ @ 0x102A8336 (-Shutdown@CBacklightController@@QAEXXZ.c)
 */

InputGlobalToolHandler *__thiscall InputGlobalToolHandler::InputGlobalToolHandler(InputGlobalToolHandler *this)
{
  CBacklightController **v2; // edi
  _DWORD *v4; // eax
  size_t v5; // [esp-4h] [ebp-78h]
  void *v6; // [esp+14h] [ebp-60h] BYREF
  SYSTEM_POWER_CAPABILITIES spc; // [esp+18h] [ebp-5Ch] BYREF
  int v8; // [esp+70h] [ebp-4h]

  v2 = (CBacklightController **)((char *)this + 16);
  *((_DWORD *)this + 1) = 1000;
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 500;
  *((_DWORD *)this + 4) = 0;
  v8 = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  v6 = (char *)this + 60;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 15) = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Buyheadnode();
  LOBYTE(v8) = 8;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 20) = *(_DWORD *)this;
  *((_DWORD *)this + 21) = *((_DWORD *)this + 1);
  std::wstring::wstring((_DWORD *)this + 22);
  *((_DWORD *)this + 28) = 0;
  *((_DWORD *)this + 29) = 0;
  *((_DWORD *)this + 30) = 0;
  *((_DWORD *)this + 31) = 0;
  LOBYTE(v8) = 13;
  LODWORD(v5) = 76;
  *((_WORD *)this + 64) = 0;
  *((_DWORD *)this + 5) = 0;
  memset(&spc, 0, v5);
  if ( GetPwrCapabilities(&spc) && spc.VideoDimPresent )
  {
    v4 = operator new(0x18u);
    v6 = v4;
    LOBYTE(v8) = 14;
    if ( v4 )
    {
      *(_WORD *)v4 = 0;
      v4[1] = 0;
      v4[2] = 0;
      v4[3] = 0;
      v4[4] = 0;
      v4[5] = 0;
    }
    else
    {
      v4 = 0;
    }
    v6 = v4;
    LOBYTE(v8) = 15;
    std::unique_ptr<CBacklightController>::operator=(&v6);
    LOBYTE(v8) = 13;
    if ( v6 )
      operator delete(v6);
    if ( CBacklightController::Initialize(
           *v2,
           AsyncOperationBase<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,&unsigned short const * const c_gammaFlashAsyncOperationName>::OnCancelOrCompletion,
           0) < 0 )
    {
      CBacklightController::Shutdown(*v2);
      if ( !*v2 )
        goto LABEL_5;
      operator delete(*v2);
      *v2 = 0;
    }
  }
  if ( *v2 )
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      "na",
      52,
      "InputGlobalToolHandler: IsBrightnessToolSupported=%d",
      1);
LABEL_5:
  v8 = -1;
  return this;
}
