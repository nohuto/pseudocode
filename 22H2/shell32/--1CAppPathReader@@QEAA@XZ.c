/*
 * XREFs of ??1CAppPathReader@@QEAA@XZ @ 0x180090F80
 * Callers:
 *     ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z @ 0x180003C44 (-_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z.c)
 *     ?_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z @ 0x180054EAC (-_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z.c)
 *     ?_DontUseDesktopChangeRouter@@YAHXZ @ 0x180090E94 (-_DontUseDesktopChangeRouter@@YAHXZ.c)
 *     ?TryRemapFileToRegisteredProgram@CShellExecute@@AEAAHXZ @ 0x180102974 (-TryRemapFileToRegisteredProgram@CShellExecute@@AEAAHXZ.c)
 *     _CFSDropTarget::_FilesystemAdjustedDefaultEffect_::_1_::dtor$3 @ 0x18015EFB6 (_CFSDropTarget--_FilesystemAdjustedDefaultEffect_--_1_--dtor$3.c)
 *     _CShellExecute::_InitCommandExec_::_1_::dtor$2 @ 0x18015FC51 (_CShellExecute--_InitCommandExec_--_1_--dtor$2.c)
 *     __DontUseDesktopChangeRouter_::_1_::dtor$1 @ 0x180160CCE (__DontUseDesktopChangeRouter_--_1_--dtor$1.c)
 *     _CShellExecute::TryRemapFileToRegisteredProgram_::_1_::dtor$0 @ 0x18016226E (_CShellExecute--TryRemapFileToRegisteredProgram_--_1_--dtor$0.c)
 *     ?WantsSkipCloudDownload@CAssocShellVerbElement@@AEAAJXZ @ 0x180248DB4 (-WantsSkipCloudDownload@CAssocShellVerbElement@@AEAAJXZ.c)
 *     _CAssocShellVerbElement::WantsSkipCloudDownload_::_1_::dtor$1 @ 0x18024901B (_CAssocShellVerbElement--WantsSkipCloudDownload_--_1_--dtor$1.c)
 *     ?_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x180249674 (-_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 *     _CAssocShellVerbElement::_GetSupportedProtocols_::_1_::dtor$2 @ 0x180249AA8 (_CAssocShellVerbElement--_GetSupportedProtocols_--_1_--dtor$2.c)
 *     App_IsLFNAware @ 0x18028A27C (App_IsLFNAware.c)
 *     ?GetAppDropTarget@@YAHPEBGPEAU_GUID@@@Z @ 0x18037D8EC (-GetAppDropTarget@@YAHPEBGPEAU_GUID@@@Z.c)
 *     _GetAppDropTarget_::_1_::dtor$0 @ 0x18037D983 (_GetAppDropTarget_--_1_--dtor$0.c)
 *     ?_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z @ 0x18037D998 (-_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z.c)
 *     _CExeDropTarget::_GetParameters_::_1_::dtor$2 @ 0x18037DD37 (_CExeDropTarget--_GetParameters_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall CAppPathReader::~CAppPathReader(CAppPathReader *this)
{
  HKEY v2; // rcx
  HKEY v3; // rcx

  v2 = *(HKEY *)this;
  if ( v2 )
    RegCloseKey(v2);
  v3 = (HKEY)*((_QWORD *)this + 2);
  if ( v3 )
    RegCloseKey(v3);
  CoTaskMemFree(*((LPVOID *)this + 4));
}
