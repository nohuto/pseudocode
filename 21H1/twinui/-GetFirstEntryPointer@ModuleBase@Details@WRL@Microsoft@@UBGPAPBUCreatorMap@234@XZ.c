/*
 * XREFs of ?GetFirstEntryPointer@ModuleBase@Details@WRL@Microsoft@@UBGPAPBUCreatorMap@234@XZ @ 0x100A4640
 * Callers:
 *     ?TerminateMap@Details@WRL@Microsoft@@YG_NPAVModuleBase@123@PBG_N@Z @ 0x1009E009 (-TerminateMap@Details@WRL@Microsoft@@YG_NPAVModuleBase@123@PBG_N@Z.c)
 *     ??$GetClassObject@$00@Details@WRL@Microsoft@@YGJPAVModuleBase@012@PBGABU_GUID@@2PAPAX@Z @ 0x100A4596 (--$GetClassObject@$00@Details@WRL@Microsoft@@YGJPAVModuleBase@012@PBGABU_GUID@@2PAPAX@Z.c)
 *     ?CreateComponent@ImmersiveShellComponentCreator@@UAGJABU_GUID@@0PAPAX@Z @ 0x100FD470 (-CreateComponent@ImmersiveShellComponentCreator@@UAGJABU_GUID@@0PAPAX@Z.c)
 * Callees:
 *     <none>
 */

const struct Microsoft::WRL::Details::CreatorMap **__stdcall Microsoft::WRL::Details::ModuleBase::GetFirstEntryPointer(
        Microsoft::WRL::Details::ModuleBase *this)
{
  return (const struct Microsoft::WRL::Details::CreatorMap **)&__pobjectentryfirst;
}
