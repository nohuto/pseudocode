/*
 * XREFs of ?InternalRelease@?$ComPtr@UITouchpadActionsManager@@@WRL@Microsoft@@IAEKXZ @ 0x101232C3
 * Callers:
 *     ?RuntimeClassInitialize@TouchpadActionsComponent@@QAEJXZ @ 0x1010374E (-RuntimeClassInitialize@TouchpadActionsComponent@@QAEJXZ.c)
 *     ?TouchpadActionsManager_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x10103865 (-TouchpadActionsManager_CreateInstance@@YGJABU_GUID@@PAPAX@Z.c)
 *     ??4?$ComPtr@UITouchpadActionsManager@@@WRL@Microsoft@@QAEAAV012@PAUITouchpadActionsManager@@@Z @ 0x10124229 (--4-$ComPtr@UITouchpadActionsManager@@@WRL@Microsoft@@QAEAAV012@PAUITouchpadActionsManager@@@Z.c)
 *     ??1TouchpadActionsComponent@@UAE@XZ @ 0x103B76AE (--1TouchpadActionsComponent@@UAE@XZ.c)
 *     ??_GTouchpadActionsGestureHandler@@UAEPAXI@Z @ 0x103B7910 (--_GTouchpadActionsGestureHandler@@UAEPAXI@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPickerController@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A8AF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPickerControlle.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

unsigned int __thiscall Microsoft::WRL::ComPtr<ITouchpadActionsManager>::InternalRelease(int *this)
{
  int v1; // edx
  unsigned int result; // eax
  unsigned int (__stdcall *v3)(int); // esi

  v1 = *this;
  result = 0;
  if ( *this )
  {
    *this = 0;
    v3 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)v1 + 8);
    if ( v3 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPickerController>::Release )
      return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPickerController>::Release(v1);
    else
      return ((int (__thiscall *)(_DWORD, int))v3)(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
  }
  return result;
}
