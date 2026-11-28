/*
 * XREFs of ?CreateInstance@CShellHookNotificationHolder@@SGJ_KPAUIImmersiveShellHookNotification@@ABU_GUID@@PAPAX@Z @ 0x1010017E
 * Callers:
 *     ?Register@CImmersiveShellHookService@@EAGJQBIIPAUIImmersiveShellHookNotification@@PAK@Z @ 0x101000E0 (-Register@CImmersiveShellHookService@@EAGJQBIIPAUIImmersiveShellHookNotification@@PAK@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImmersiveShellHookNotificationInternal@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100BB430 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImm_ea_100BB430.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImmersiveShellHookNotificationInternal@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x101001F0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_101001F0.c)
 *     ??$Make@VCShellHookNotificationHolder@@AA_KAAPAUIImmersiveShellHookNotification@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCShellHookNotificationHolder@@@12@AA_KAAPAUIImmersiveShellHookNotification@@@Z @ 0x1010025F (--$Make@VCShellHookNotificationHolder@@AA_KAAPAUIImmersiveShellHookNotification@@@Details@WRL@Mi.c)
 */

int __userpurge CShellHookNotificationHolder::CreateInstance@<eax>(
        int a1@<ecx>,
        unsigned __int64 a2,
        struct IImmersiveShellHookNotification *a3,
        const struct _GUID *a4,
        void **a5)
{
  int Interface; // eax
  int v6; // edi
  unsigned int (__stdcall *v7)(int); // ebx
  _DWORD **v9; // [esp+Ch] [ebp-8h]
  int v10; // [esp+10h] [ebp-4h] BYREF

  v10 = a1;
  *(_DWORD *)a3 = 0;
  Microsoft::WRL::Details::Make<CShellHookNotificationHolder,unsigned __int64 &,IImmersiveShellHookNotification * &>(&v10);
  if ( !v9 )
    return -2147024882;
  if ( (_DWORD (__stdcall *)(_DWORD, _DWORD, _DWORD))**v9 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveShellHookNotificationInternal>::QueryInterface )
    Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveShellHookNotificationInternal>::QueryInterface(
                  v9,
                  &_GUID_eb09ef2c_0f40_48c3_9b79_9b35f09002a8,
                  a3);
  else
    Interface = ((int (__thiscall *)(_DWORD))**v9)(**v9);
  v6 = Interface;
  v7 = (unsigned int (__stdcall *)(int))(*v9)[2];
  if ( v7 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveShellHookNotificationInternal>::Release )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveShellHookNotificationInternal>::Release((int)v9);
  else
    ((void (__thiscall *)(_DWORD))v7)((*v9)[2]);
  return v6;
}
