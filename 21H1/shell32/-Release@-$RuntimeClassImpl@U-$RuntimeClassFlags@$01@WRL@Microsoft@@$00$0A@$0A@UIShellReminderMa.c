/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellReminderManager@@UIShellServiceObject@@UIQueryContinue@@@Details@WRL@Microsoft@@UAGKXZ @ 0x69961EC0
 * Callers:
 *     ?Start@CPostBootReminder@@UAGJIPAPAXPAI@Z @ 0x69961DF0 (-Start@CPostBootReminder@@UAGJIPAPAXPAI@Z.c)
 *     _CPostBootReminder_CreateInstance@12 @ 0x69961E60 (_CPostBootReminder_CreateInstance@12.c)
 *     ??$Make@VCPostBootReminder@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCPostBootReminder@@@12@XZ @ 0x69961F69 (--$Make@VCPostBootReminder@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCPostBootReminder@@@12@XZ.c)
 *     _lambda_64bbc1ca6f99727ff8cb12e962b4551e_::__lambda_64bbc1ca6f99727ff8cb12e962b4551e_ @ 0x699969DC (_lambda_64bbc1ca6f99727ff8cb12e962b4551e_--__lambda_64bbc1ca6f99727ff8cb12e962b4551e_.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_64bbc1ca6f99727ff8cb12e962b4551e___::_scalar_deleting_destructor_ @ 0x69996AD0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_64bbc1ca6f99727ff8cb12e962b4551e___--_scala.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellReminderManager@@UIShellServiceObject@@UIQueryContinue@@@Details@WRL@Microsoft@@W3AGKXZ @ 0x699ADFE0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShe_ea_699ADFE0.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellReminderManager@@UIShellServiceObject@@UIQueryContinue@@@Details@WRL@Microsoft@@W7AGKXZ @ 0x699ADFF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShe_ea_699ADFF0.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DecrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UAGKXZ @ 0x69914470 (-DecrementObjectCount@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UA.c)
 *     ??_ECPostBootReminder@@UAEPAXI@Z @ 0x69961F40 (--_ECPostBootReminder@@UAEPAXI@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x69983555 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 */

unsigned int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellReminderManager,IShellServiceObject,IQueryContinue>::Release(
        CPostBootReminder *a1)
{
  unsigned int v1; // ebx
  void *(__thiscall *v2)(CPostBootReminder *__hidden, char); // edi
  signed __int32 (__stdcall *v3)(int); // esi
  Microsoft::WRL::Details *v5; // [esp+0h] [ebp-8h]
  volatile int *v6; // [esp+4h] [ebp-4h]

  v1 = Microsoft::WRL::Details::SafeUnknownDecrementReference(v5, v6);
  if ( !v1 )
  {
    if ( a1 )
    {
      v2 = *(void *(__thiscall **)(CPostBootReminder *__hidden, char))(*(_DWORD *)a1 + 24);
      if ( v2 == CPostBootReminder::`vector deleting destructor' )
        CPostBootReminder::`vector deleting destructor'(a1, 1);
      else
        v2(a1, 1);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
    {
      v3 = *(signed __int32 (__stdcall **)(int))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8);
      if ( v3 == Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount )
        Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount((int)Microsoft::WRL::Details::ModuleBase::module_);
      else
        ((void (__thiscall *)(_DWORD, void *))v3)(
          *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8),
          Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
  return v1;
}
