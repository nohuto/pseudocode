/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x69905630
 * Callers:
 *     ?_BrowseToView@CExplorerBrowser@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69903C91 (-_BrowseToView@CExplorerBrowser@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ??1CShellExecute@@AAE@XZ @ 0x69905435 (--1CShellExecute@@AAE@XZ.c)
 *     ?_Initialize@CDesktopBrowser@@IAEJPAUHWND__@@@Z @ 0x6990557B (-_Initialize@CDesktopBrowser@@IAEJPAUHWND__@@@Z.c)
 *     ??$Make@VTelemetryCorrelationVectorServiceProvider@@V?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@wistd@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@12@$$QAV?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@wistd@@@Z @ 0x699059E0 (--$Make@VTelemetryCorrelationVectorServiceProvider@@V-$unique_ptr@VTraceLoggingCorrelationVector.c)
 *     ??4?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@QAEAAV012@$$QAV012@@Z @ 0x69905B67 (--4-$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@QAEAAV012@$$QAV012@@Z.c)
 *     ?ExecuteNormal@CShellExecute@@QAEXPAU_SHELLEXECUTEINFOW@@@Z @ 0x69906A8D (-ExecuteNormal@CShellExecute@@QAEXPAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?QueryService@CShellExecute@@UAGJABU_GUID@@0PAPAX@Z @ 0x6992A060 (-QueryService@CShellExecute@@UAGJABU_GUID@@0PAPAX@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@WBE@AGKXZ @ 0x699A8F20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRL_ea_699A8F20.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@WBI@AGKXZ @ 0x699A8F30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRL_ea_699A8F30.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@WBM@AGKXZ @ 0x699A8F40 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRL_ea_699A8F40.c)
 *     ??1?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@QAE@XZ @ 0x69A372D8 (--1-$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?_DoContextMenuPopup@CDefView@@AAEJPAUIUnknown@@IUtagPOINT@@@Z @ 0x69A4AA15 (-_DoContextMenuPopup@CDefView@@AAEJPAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?_SearchOnTextFilter@CDefView@@AAEJXZ @ 0x69A5136B (-_SearchOnTextFilter@CDefView@@AAEJXZ.c)
 *     ?OKPushed@CRunDlg@@AAEHXZ @ 0x69AA3C41 (-OKPushed@CRunDlg@@AAEHXZ.c)
 *     ?Travel@CTravelLog@@UAGJPAUIUnknown@@H@Z @ 0x69B86430 (-Travel@CTravelLog@@UAGJPAUIUnknown@@H@Z.c)
 *     ?_NavigateTo@CProperTreeHost@@AAEJPAUIShellItem@@@Z @ 0x69BF6A35 (-_NavigateTo@CProperTreeHost@@AAEJPAUIShellItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??_ETelemetryCorrelationVectorServiceProvider@@UAEPAXI@Z @ 0x699056B0 (--_ETelemetryCorrelationVectorServiceProvider@@UAEPAXI@Z.c)
 *     ?DecrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UAGKXZ @ 0x69914470 (-DecrementObjectCount@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UA.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x69983555 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 */

unsigned int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(
        TelemetryCorrelationVectorServiceProvider *a1)
{
  unsigned int v1; // ebx
  void *(__thiscall *v2)(TelemetryCorrelationVectorServiceProvider *__hidden, char); // edi
  void (__thiscall *v3)(_DWORD, void *); // esi
  Microsoft::WRL::Details *v5; // [esp+0h] [ebp-8h]
  volatile int *v6; // [esp+4h] [ebp-4h]

  v1 = Microsoft::WRL::Details::SafeUnknownDecrementReference(v5, v6);
  if ( !v1 )
  {
    if ( a1 )
    {
      v2 = *(void *(__thiscall **)(TelemetryCorrelationVectorServiceProvider *__hidden, char))(*(_DWORD *)a1 + 20);
      if ( v2 == TelemetryCorrelationVectorServiceProvider::`vector deleting destructor' )
        TelemetryCorrelationVectorServiceProvider::`vector deleting destructor'(a1, 1);
      else
        v2(a1, 1);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
    {
      v3 = *(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8);
      if ( (char *)v3 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount )
        Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
      else
        v3(
          *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8),
          Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
  return v1;
}
