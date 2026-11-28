/*
 * XREFs of ?GetMidEntryPointer@ModuleBase@Details@WRL@Microsoft@@UBGPAPBUCreatorMap@234@XZ @ 0x100A4630
 * Callers:
 *     ??$GetActivationFactory@$00@Details@WRL@Microsoft@@YGJPAVModuleBase@012@PBGPAUHSTRING__@@PAPAUIActivationFactory@@@Z @ 0x100A4432 (--$GetActivationFactory@$00@Details@WRL@Microsoft@@YGJPAVModuleBase@012@PBGPAUHSTRING__@@PAPAUIA.c)
 *     ??$GetClassObject@$00@Details@WRL@Microsoft@@YGJPAVModuleBase@012@PBGABU_GUID@@2PAPAX@Z @ 0x100A4596 (--$GetClassObject@$00@Details@WRL@Microsoft@@YGJPAVModuleBase@012@PBGABU_GUID@@2PAPAX@Z.c)
 *     ?CreateComponent@ImmersiveShellComponentCreator@@UAGJABU_GUID@@0PAPAX@Z @ 0x100FD470 (-CreateComponent@ImmersiveShellComponentCreator@@UAGJABU_GUID@@0PAPAX@Z.c)
 * Callees:
 *     <none>
 */

const struct Microsoft::WRL::Details::CreatorMap **__stdcall Microsoft::WRL::Details::ModuleBase::GetMidEntryPointer(
        Microsoft::WRL::Details::ModuleBase *this)
{
  return (const struct Microsoft::WRL::Details::CreatorMap **)&__pobjectentrymid;
}
