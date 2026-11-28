/*
 * XREFs of ?EnterModalLoopAndGetResults@CPickerController@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICKER_CALLER_INFORMATION@@PEAUPICKER_RESULTS@@@Z @ 0x18031CB70
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18002D1B8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180068F40 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B1F0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBrowserTrackEventsCallback@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009D710 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBrowserTrackEve.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8828 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0qq_EventWriteTransfer @ 0x1801C8EEC (McTemplateU0qq_EventWriteTransfer.c)
 *     ??0CTouchViewPerfTrackCallback@@QEAA@W4PICKER_TYPE@@W4PICKER_MODE@@@Z @ 0x18031BA08 (--0CTouchViewPerfTrackCallback@@QEAA@W4PICKER_TYPE@@W4PICKER_MODE@@@Z.c)
 *     ?_GetResults@CPickerController@@AEAAJPEAUIObjectArray@@PEAUPICKER_RESULTS@@@Z @ 0x180322944 (-_GetResults@CPickerController@@AEAAJPEAUIObjectArray@@PEAUPICKER_RESULTS@@@Z.c)
 *     ?_Initialize@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z @ 0x180322AA4 (-_Initialize@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z.c)
 *     ?_ModalComplete@CPickerController@@AEAAXXZ @ 0x1803231A4 (-_ModalComplete@CPickerController@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPickerController::EnterModalLoopAndGetResults(
        CPickerController *this,
        HWND a2,
        const struct PICKER_PARAMETERS *a3,
        const struct PICKER_CALLER_INFORMATION *a4,
        struct PICKER_RESULTS *a5)
{
  struct PICKER_RESULTS *v8; // r14
  void *v9; // rax
  struct IObjectArray *v10; // rdx
  __int64 v11; // rcx
  unsigned __int64 v12; // rbx
  __int64 v13; // rdx
  void *v14; // rcx
  const unsigned __int16 *v15; // r8
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  void *v18; // rcx
  const unsigned __int16 *v19; // r8
  char *v20; // rsi
  __int64 v21; // rcx
  int Results; // ebx
  CPickerController *v23; // rcx
  __int64 v25; // [rsp+20h] [rbp-38h]
  struct IObjectArray *v26; // [rsp+60h] [rbp+8h] BYREF

  v8 = a5;
  *(_OWORD *)a5 = 0LL;
  *((_QWORD *)v8 + 2) = 0LL;
  *((_QWORD *)this + 48) = a2;
  *((_QWORD *)this + 30) = a3;
  v26 = 0LL;
  v9 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = 0LL;
  if ( v9 )
  {
    v10 = (struct IObjectArray *)CTouchViewPerfTrackCallback::CTouchViewPerfTrackCallback(
                                   (__int64)v9,
                                   *(_DWORD *)a3,
                                   *((_DWORD *)a3 + 1));
    v26 = v10;
  }
  v26 = 0LL;
  v11 = *((_QWORD *)this + 52);
  *((_QWORD *)this + 52) = v10;
  if ( v11 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBrowserTrackEventsCallback>::Release(
      v11,
      (volatile int *)v10);
  v12 = -1LL;
  if ( *((_QWORD *)a4 + 3) )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 160);
    *((_QWORD *)this + 21) = -1LL;
    *((_QWORD *)this + 22) = -1LL;
    v15 = (const unsigned __int16 *)*((_QWORD *)a4 + 3);
    v16 = -1LL;
    do
      ++v16;
    while ( v15[v16] );
    _AllocStringWorker<CTCoAllocPolicy>(v14, v13, v15, v16, v25, (void **)this + 20);
  }
  if ( *((_QWORD *)a4 + 4) )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 680);
    *((_QWORD *)this + 86) = -1LL;
    *((_QWORD *)this + 87) = -1LL;
    v19 = (const unsigned __int16 *)*((_QWORD *)a4 + 4);
    do
      ++v12;
    while ( v19[v12] );
    _AllocStringWorker<CTCoAllocPolicy>(v18, v17, v19, v12, v25, (void **)this + 85);
  }
  v20 = (char *)this - 16;
  Results = CPickerController::_Initialize((CPickerController *)((char *)this - 16), a4);
  if ( Results >= 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0qq_EventWriteTransfer(
        v21,
        &Picker_PickerLaunched_Info,
        **((unsigned int **)this + 30),
        *(_DWORD *)(*((_QWORD *)this + 30) + 4LL));
    Results = (*(__int64 (__fastcall **)(char *))(*(_QWORD *)v20 + 104LL))((char *)this - 16);
    if ( Results >= 0 )
    {
      if ( !*((_BYTE *)this + 252) )
        Results = (*(__int64 (__fastcall **)(char *))(*(_QWORD *)v20 + 112LL))((char *)this - 16);
      *((_BYTE *)this + 376) = 0;
      if ( Results >= 0 && (!*((_BYTE *)this + 252) || **((_DWORD **)this + 30) == 3) )
      {
        v26 = 0LL;
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v26);
        Results = (*(__int64 (__fastcall **)(char *, GUID *, struct IObjectArray **))(*(_QWORD *)v20 + 200LL))(
                    (char *)this - 16,
                    &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                    &v26);
        if ( Results < 0 )
        {
          if ( **((_DWORD **)this + 30) == 3 && Results == -2147024875 )
            Results = 1;
        }
        else
        {
          Results = CPickerController::_GetResults(v23, v26, v8);
        }
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v26);
      }
      (*(void (__fastcall **)(char *, struct PICKER_RESULTS *))(*(_QWORD *)v20 + 240LL))((char *)this - 16, v8);
      CPickerController::_ModalComplete((CPickerController *)((char *)this - 16));
    }
  }
  *((_QWORD *)this + 48) = 0LL;
  return (unsigned int)Results;
}
