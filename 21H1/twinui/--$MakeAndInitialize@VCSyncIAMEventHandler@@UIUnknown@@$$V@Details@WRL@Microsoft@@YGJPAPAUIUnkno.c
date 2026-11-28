/*
 * XREFs of ??$MakeAndInitialize@VCSyncIAMEventHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x1011D468
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCSyncIAMEventHandler@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x1011D410 (-CreateInstance@-$SimpleClassFactory@VCSyncIAMEventHandler@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UILauncherTipContextMenu@@UILauncherTipContextMenuSettingChangeListener@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A6850 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellC.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UISyncIAMEventHandler@@UIActiveZBandNotificationForMonitorService@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100C3420 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_100C3420.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?RuntimeClassInitialize@CSyncIAMEventHandler@@QAEJXZ @ 0x1011D4E0 (-RuntimeClassInitialize@CSyncIAMEventHandler@@QAEJXZ.c)
 *     ??0CSyncIAMEventHandler@@QAE@XZ @ 0x1011D565 (--0CSyncIAMEventHandler@@QAE@XZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CSyncIAMEventHandler,IUnknown,>(struct _GUID *this)
{
  CSyncIAMEventHandler *v2; // eax
  CSyncIAMEventHandler *v3; // esi
  int v4; // edi
  int Interface; // eax
  unsigned int (__stdcall *v6)(int); // ebx

  this->Data1 = 0;
  v2 = (CSyncIAMEventHandler *)operator new(0x5Cu, (const struct std::nothrow_t *)std::nothrow);
  if ( !v2 )
    return -2147024882;
  v3 = CSyncIAMEventHandler::CSyncIAMEventHandler(v2);
  v4 = CSyncIAMEventHandler::RuntimeClassInitialize(v3);
  if ( v4 >= 0 )
  {
    if ( **(int (__userpurge ***)@<eax>(const struct _GUID *@<ebx>, int, int, _DWORD *))v3 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::QueryInterface(
                    this,
                    (int)v3,
                    (int)&_GUID_00000000_0000_0000_c000_000000000046,
                    this);
    else
      Interface = (**(int (__thiscall ***)(_DWORD, CSyncIAMEventHandler *, GUID *, struct _GUID *))v3)(
                    **(_DWORD **)v3,
                    v3,
                    &_GUID_00000000_0000_0000_c000_000000000046,
                    this);
    v4 = Interface;
  }
  if ( v3 )
  {
    v6 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)v3 + 8);
    if ( v6 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ILauncherTipContextMenu,ILauncherTipContextMenuSettingChangeListener>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ILauncherTipContextMenu,ILauncherTipContextMenuSettingChangeListener>::Release((int)v3);
    else
      ((void (__thiscall *)(_DWORD, CSyncIAMEventHandler *))v6)(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  return v4;
}
