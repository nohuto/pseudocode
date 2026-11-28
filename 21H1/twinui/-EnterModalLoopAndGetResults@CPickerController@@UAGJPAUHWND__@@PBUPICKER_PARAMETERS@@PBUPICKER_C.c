/*
 * XREFs of ?EnterModalLoopAndGetResults@CPickerController@@UAGJPAUHWND__@@PBUPICKER_PARAMETERS@@PBUPICKER_CALLER_INFORMATION@@PAUPICKER_RESULTS@@@Z @ 0x10323630
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindowPositionCache@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100E4B90 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindowPosi.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     _McTemplateU0qq_EventWriteTransfer@16 @ 0x10213797 (_McTemplateU0qq_EventWriteTransfer@16.c)
 *     ??$Make@VCTouchViewPerfTrackCallback@@ABW4PICKER_TYPE@@ABW4PICKER_MODE@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCTouchViewPerfTrackCallback@@@12@ABW4PICKER_TYPE@@ABW4PICKER_MODE@@@Z @ 0x1032289B (--$Make@VCTouchViewPerfTrackCallback@@ABW4PICKER_TYPE@@ABW4PICKER_MODE@@@Details@WRL@Microsoft@@.c)
 *     ?_GetResults@CPickerController@@AAEJPAUIObjectArray@@PAUPICKER_RESULTS@@@Z @ 0x103279A1 (-_GetResults@CPickerController@@AAEJPAUIObjectArray@@PAUPICKER_RESULTS@@@Z.c)
 *     ?_Initialize@CPickerController@@AAEJPBUPICKER_CALLER_INFORMATION@@@Z @ 0x10327AA4 (-_Initialize@CPickerController@@AAEJPBUPICKER_CALLER_INFORMATION@@@Z.c)
 *     ?_ModalComplete@CPickerController@@AAEXXZ @ 0x1032800C (-_ModalComplete@CPickerController@@AAEXXZ.c)
 */

int __stdcall CPickerController::EnterModalLoopAndGetResults(
        CPickerController *this,
        HWND a2,
        const struct PICKER_PARAMETERS *a3,
        const struct PICKER_CALLER_INFORMATION *a4,
        struct PICKER_RESULTS *a5)
{
  int *v5; // eax
  int v6; // ecx
  int v7; // eax
  __int16 *v8; // ecx
  _WORD *v9; // edx
  __int16 v10; // ax
  __int16 *v11; // ecx
  _WORD *v12; // edx
  __int16 v13; // ax
  int v14; // ecx
  int Results; // edi
  CPickerController *v16; // ecx
  struct IObjectArray *v18; // [esp-4h] [ebp-2Ch]
  char v19; // [esp+10h] [ebp-18h] BYREF
  int v20; // [esp+14h] [ebp-14h]
  struct IObjectArray *v21[3]; // [esp+18h] [ebp-10h] BYREF
  int v22; // [esp+24h] [ebp-4h]

  *(_DWORD *)a5 = 0;
  *((_DWORD *)a5 + 1) = 0;
  *((_DWORD *)a5 + 2) = 0;
  *((_DWORD *)this + 50) = a2;
  *((_DWORD *)this + 30) = a3;
  v5 = Microsoft::WRL::Details::Make<CTouchViewPerfTrackCallback,enum PICKER_TYPE const &,enum PICKER_MODE const &>(
         (int *)v21,
         a3,
         (_DWORD *)a3 + 1);
  v6 = 0;
  v20 = 0;
  v22 = 0;
  if ( &v19 != (char *)v5 )
  {
    v6 = *v5;
    *v5 = 0;
  }
  v7 = *((_DWORD *)this + 54);
  *((_DWORD *)this + 54) = v6;
  if ( v7 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindowPositionCache>::Release(v7);
  v22 = -1;
  if ( v21[0] )
  {
    v18 = v21[0];
    v21[0] = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindowPositionCache>::Release((int)v18);
  }
  if ( *((_DWORD *)a4 + 3) )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 80);
    *((_DWORD *)this + 21) = -1;
    *((_DWORD *)this + 22) = -1;
    v8 = (__int16 *)*((_DWORD *)a4 + 3);
    v9 = v8 + 1;
    do
      v10 = *v8++;
    while ( v10 != (_WORD)v20 );
    _AllocStringWorker<CTCoAllocPolicy>(
      *((unsigned __int16 **)a4 + 3),
      v8 - v9,
      v8 - v9,
      (unsigned __int16 **)this + 20);
  }
  if ( *((_DWORD *)a4 + 4) )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 348);
    *((_DWORD *)this + 88) = -1;
    *((_DWORD *)this + 89) = -1;
    v11 = (__int16 *)*((_DWORD *)a4 + 4);
    v12 = v11 + 1;
    do
      v13 = *v11++;
    while ( v13 != (_WORD)v20 );
    _AllocStringWorker<CTCoAllocPolicy>(
      *((unsigned __int16 **)a4 + 4),
      v11 - v12,
      v11 - v12,
      (unsigned __int16 **)this + 87);
  }
  Results = CPickerController::_Initialize((CPickerController *)((char *)this - 8), a4);
  if ( Results >= 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0qq_EventWriteTransfer(
        v14,
        (const EVENT_DESCRIPTOR *)Picker_PickerLaunched_Info,
        **((_DWORD **)this + 30),
        *(_DWORD *)(*((_DWORD *)this + 30) + 4));
    Results = (*(int (__thiscall **)(char *))(*((_DWORD *)this - 2) + 52))((char *)this - 8);
    if ( Results >= 0 )
    {
      if ( !*((_BYTE *)this + 128) )
        Results = (*(int (__thiscall **)(char *))(*((_DWORD *)this - 2) + 56))((char *)this - 8);
      *((_BYTE *)this + 196) = 0;
      if ( Results >= 0 && (!*((_BYTE *)this + 128) || **((_DWORD **)this + 30) == 3) )
      {
        v21[0] = 0;
        v22 = 1;
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)v21);
        Results = (*(int (__thiscall **)(char *, GUID *, struct IObjectArray **))(*((_DWORD *)this - 2) + 100))(
                    (char *)this - 8,
                    &_GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                    v21);
        if ( Results < 0 )
        {
          if ( **((_DWORD **)this + 30) == 3 && Results == -2147024875 )
            Results = 1;
        }
        else
        {
          Results = CPickerController::_GetResults(v16, v21[0], a5);
        }
        v22 = -1;
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)v21);
      }
      (*(void (__thiscall **)(char *, struct PICKER_RESULTS *))(*((_DWORD *)this - 2) + 120))((char *)this - 8, a5);
      CPickerController::_ModalComplete((CPickerController *)((char *)this - 8));
    }
  }
  *((_DWORD *)this + 50) = 0;
  return Results;
}
