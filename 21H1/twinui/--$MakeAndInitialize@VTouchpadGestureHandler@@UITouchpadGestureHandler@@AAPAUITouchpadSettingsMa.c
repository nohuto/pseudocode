/*
 * XREFs of ??$MakeAndInitialize@VTouchpadGestureHandler@@UITouchpadGestureHandler@@AAPAUITouchpadSettingsManager@@@Details@WRL@Microsoft@@YGJPAPAUITouchpadGestureHandler@@AAPAUITouchpadSettingsManager@@@Z @ 0x100EB449
 * Callers:
 *     ?TouchpadGestureHandler_CreateInstance@@YGJPAUITouchpadSettingsManager@@ABU_GUID@@PAPAX@Z @ 0x100EB3E3 (-TouchpadGestureHandler_CreateInstance@@YGJPAUITouchpadSettingsManager@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITouchpadGestureHandler@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100EB4F0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_100EB4F0.c)
 *     ??0TouchpadGestureHandler@@QAE@XZ @ 0x100EB55F (--0TouchpadGestureHandler@@QAE@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIInputTracker@@@Details@WRL@Microsoft@@UAGKXZ @ 0x10123270 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIInputTracker@@@.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<TouchpadGestureHandler,ITouchpadGestureHandler,ITouchpadSettingsManager * &>(
        _DWORD *a1,
        int *a2)
{
  TouchpadGestureHandler *v3; // eax
  TouchpadGestureHandler *v4; // eax
  int v5; // ebx
  TouchpadGestureHandler *v6; // edi
  int v7; // ecx
  int (__thiscall *v8)(_DWORD, TouchpadGestureHandler *, GUID *, _DWORD *); // esi
  int Interface; // eax
  int v10; // esi
  int (__stdcall *v11)(_DWORD); // ebx

  *a1 = 0;
  v3 = (TouchpadGestureHandler *)operator new(0x38u, (const struct std::nothrow_t *)std::nothrow);
  if ( !v3 )
    return -2147024882;
  v4 = TouchpadGestureHandler::TouchpadGestureHandler(v3);
  v5 = *a2;
  v6 = v4;
  v7 = *((_DWORD *)v4 + 13);
  if ( v7 != v5 )
  {
    if ( v5 )
    {
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 4))(*(_DWORD *)(*(_DWORD *)v5 + 4), v5);
      v7 = *((_DWORD *)v6 + 13);
    }
    *((_DWORD *)v6 + 13) = v5;
    if ( v7 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  v8 = **(int (__thiscall ***)(_DWORD, TouchpadGestureHandler *, GUID *, _DWORD *))v6;
  if ( (char *)v8 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITouchpadGestureHandler>::QueryInterface )
    Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITouchpadGestureHandler>::QueryInterface(
                  v6,
                  &_GUID_2fa01aa5_2a26_449a_957a_34bf0b54a852,
                  a1);
  else
    Interface = v8(v8, v6, &_GUID_2fa01aa5_2a26_449a_957a_34bf0b54a852, a1);
  v10 = Interface;
  v11 = *(int (__stdcall **)(_DWORD))(*(_DWORD *)v6 + 8);
  if ( v11 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IInputTracker>::Release )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IInputTracker>::Release(v6);
  else
    ((void (__thiscall *)(_DWORD, TouchpadGestureHandler *))v11)(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  return v10;
}
