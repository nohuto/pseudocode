/*
 * XREFs of ??$Make@VCShellHookNotificationHolder@@AA_KAAPAUIImmersiveShellHookNotification@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCShellHookNotificationHolder@@@12@AA_KAAPAUIImmersiveShellHookNotification@@@Z @ 0x1010025F
 * Callers:
 *     ?CreateInstance@CShellHookNotificationHolder@@SGJ_KPAUIImmersiveShellHookNotification@@ABU_GUID@@PAPAX@Z @ 0x1010017E (-CreateInstance@CShellHookNotificationHolder@@SGJ_KPAUIImmersiveShellHookNotification@@ABU_GUID@.c)
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISharableItemSelectorFlyout@@@Details@WRL@Microsoft@@IAE@XZ @ 0x100AD213 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISharableItemSelectorF.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

IRudeWindowManagerEvents **__fastcall Microsoft::WRL::Details::Make<CShellHookNotificationHolder,unsigned __int64 &,IImmersiveShellHookNotification * &>(
        IRudeWindowManagerEvents **a1,
        int *a2,
        int *a3)
{
  IRudeWindowManagerEvents *v4; // esi
  int v5; // edi
  int v6; // eax
  int v7; // ecx
  int v9; // [esp+8h] [ebp-Ch]
  int v10; // [esp+Ch] [ebp-8h]
  int v12; // [esp+10h] [ebp-4h]

  *a1 = 0;
  v4 = (IRudeWindowManagerEvents *)operator new(0x20u, (const struct std::nothrow_t *)std::nothrow);
  if ( v4 )
  {
    v5 = *a3;
    v10 = *a3;
    v6 = a2[1];
    v12 = *a2;
    v9 = v6;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISharableItemSelectorFlyout>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISharableItemSelectorFlyout>(v4);
    v7 = Microsoft::WRL::Details::ModuleBase::module_;
    *(_DWORD *)v4 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotificationInternal>::`vftable';
    if ( v7 )
    {
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v7 + 4))(*(_DWORD *)(*(_DWORD *)v7 + 4), v7);
      v5 = v10;
    }
    *((_DWORD *)v4 + 4) = v12;
    *(_DWORD *)v4 = &CShellHookNotificationHolder::`vftable';
    *((_DWORD *)v4 + 5) = v9;
    *((_DWORD *)v4 + 6) = v5;
    if ( v5 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 4))(*(_DWORD *)(*(_DWORD *)v5 + 4), v5);
    if ( *a1 )
      (*(void (__thiscall **)(_DWORD, IRudeWindowManagerEvents *))(*(_DWORD *)*a1 + 8))(
        *(_DWORD *)(*(_DWORD *)*a1 + 8),
        *a1);
    *a1 = v4;
  }
  return a1;
}
