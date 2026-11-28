/*
 * XREFs of _CPostBootReminder_CreateInstance@12 @ 0x69961E60
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellReminderManager@@UIShellServiceObject@@UIQueryContinue@@@Details@WRL@Microsoft@@UAGKXZ @ 0x69961EC0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellReminderMa.c)
 *     ??$Make@VCPostBootReminder@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCPostBootReminder@@@12@XZ @ 0x69961F69 (--$Make@VCPostBootReminder@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCPostBootReminder@@@12@XZ.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellReminderManager@@UIShellServiceObject@@UIQueryContinue@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellReminderManager@@UIShellServiceObject@@UIQueryContinue@@@123@ABU_GUID@@PAPAX@Z @ 0x69965347 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellReminderM.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CPostBootReminder_CreateInstance(uintptr_t StackCookie, _DWORD *a2)
{
  int v4; // edi
  void *v6; // [esp+8h] [ebp-8h] BYREF

  v4 = -2147221232;
  *a2 = 0;
  if ( !(_DWORD)StackCookie )
  {
    v4 = -2147024882;
    Microsoft::WRL::Details::Make<CPostBootReminder,>(&v6);
    if ( v6 )
    {
      v4 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellReminderManager,IShellServiceObject,IQueryContinue>>(
             v6,
             (int)a2);
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellReminderManager,IShellServiceObject,IQueryContinue>::Release(v6);
    }
  }
  return v4;
}
