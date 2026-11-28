/*
 * XREFs of ?SetNamedBoolean@ShellBindContextHelper@wil@@QAEJPBG@Z @ 0x103D0608
 * Callers:
 *     ?_GetContextMenu@CExecuteItem@@AAEJPAPAUIContextMenu@@@Z @ 0x103D0688 (-_GetContextMenu@CExecuteItem@@AAEJPAPAUIContextMenu@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFullScreenPositionerNotification@@UIRudeWindowManagerEvents@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100E4800 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFullScreenPosit.c)
 *     ??$MakeAndInitialize@VDummyUnknown@details@wil@@V123@ABU_GUID@@$$T@Details@WRL@Microsoft@@YGJPAPAVDummyUnknown@details@wil@@ABU_GUID@@$$QA$$T@Z @ 0x103CFF78 (--$MakeAndInitialize@VDummyUnknown@details@wil@@V123@ABU_GUID@@$$T@Details@WRL@Microsoft@@YGJPAP.c)
 *     ?SetObject@ShellBindContextHelper@wil@@QAEJPBGPAUIUnknown@@@Z @ 0x103D0658 (-SetObject@ShellBindContextHelper@wil@@QAEJPBGPAUIUnknown@@@Z.c)
 */

int __thiscall wil::ShellBindContextHelper::SetNamedBoolean(
        wil::ShellBindContextHelper *this,
        const unsigned __int16 *a2)
{
  const unsigned __int16 *v3; // ecx
  int v4; // esi
  struct IUnknown *v5; // eax
  int v7; // [esp+8h] [ebp-8h] BYREF
  struct IUnknown *v8; // [esp+Ch] [ebp-4h] BYREF

  v8 = 0;
  v7 = 0;
  v4 = Microsoft::WRL::Details::MakeAndInitialize<wil::details::DummyUnknown,wil::details::DummyUnknown,_GUID const &,std::nullptr_t>(
         (int *)&v8,
         &GUID_NULL,
         &v7);
  if ( v4 >= 0 )
    v4 = wil::ShellBindContextHelper::SetObject(this, v3, v8);
  v5 = v8;
  if ( v8 )
  {
    v8 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFullScreenPositionerNotification,IRudeWindowManagerEvents>::Release((int)v5);
  }
  return v4;
}
