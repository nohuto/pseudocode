/*
 * XREFs of ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnapHotkeyHandler@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x180087544
 * Callers:
 *     ??0HotkeyHandler@@QEAA@XZ @ 0x18008749C (--0HotkeyHandler@@QEAA@XZ.c)
 *     ??0CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@QEAA@XZ @ 0x1803C2294 (--0CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@QEAA@XZ.c)
 * Callees:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180036460 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindowMessageNotific.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnapHotkeyHandler>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnapHotkeyHandler>(
        __int64 a1)
{
  __int64 result; // rax

  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>(a1);
  *(_QWORD *)a1 = &IPickerPrivate::`vftable';
  result = a1;
  *(_DWORD *)(a1 + 12) = 1;
  return result;
}
