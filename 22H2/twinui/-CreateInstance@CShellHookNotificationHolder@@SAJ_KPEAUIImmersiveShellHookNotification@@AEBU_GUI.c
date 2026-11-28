/*
 * XREFs of ?CreateInstance@CShellHookNotificationHolder@@SAJ_KPEAUIImmersiveShellHookNotification@@AEBU_GUID@@PEAPEAX@Z @ 0x18006057C
 * Callers:
 *     ?Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z @ 0x1800603B0 (-Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z.c)
 * Callees:
 *     ??$Make@VCShellHookNotificationHolder@@AEA_KAEAPEAUIImmersiveShellHookNotification@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCShellHookNotificationHolder@@@12@AEA_KAEAPEAUIImmersiveShellHookNotification@@@Z @ 0x180060664 (--$Make@VCShellHookNotificationHolder@@AEA_KAEAPEAUIImmersiveShellHookNotification@@@Details@WRL.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellHookNotificationHolder::CreateInstance(
        __int64 a1,
        struct IImmersiveShellHookNotification *a2,
        const struct _GUID *a3,
        void **a4)
{
  const struct _GUID *v5; // rbx
  unsigned int v6; // edi
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  struct IImmersiveShellHookNotification *v9; // [rsp+38h] [rbp+10h] BYREF
  const struct _GUID *v10; // [rsp+40h] [rbp+18h] BYREF

  v10 = a3;
  v9 = a2;
  v8 = a1;
  *a4 = 0LL;
  Microsoft::WRL::Details::Make<CShellHookNotificationHolder,unsigned __int64 &,IImmersiveShellHookNotification * &>(
    &v10,
    &v8,
    &v9);
  v5 = v10;
  if ( v10 )
  {
    v6 = (**(__int64 (__fastcall ***)(const struct _GUID *, GUID *, void **))&v10->Data1)(
           v10,
           &GUID_eb09ef2c_0f40_48c3_9b79_9b35f09002a8,
           a4);
    (*(void (__fastcall **)(const struct _GUID *))(*(_QWORD *)&v5->Data1 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
