/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCByValueOperationInterrupt@@UIConfirmationInterrupt@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x69BD2E20
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCByValueOperationInterrupt@@UIConfirmationInterrupt@@@Details@WRL@Microsoft@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B0F80 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCByValueO.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCByValueOperationInterrupt@@UIConfirmationInterrupt@@@Details@WRL@Microsoft@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B0F90 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_699B0F90.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCByValueOperationInterrupt@@UIConfirmationInterrupt@@@Details@WRL@Microsoft@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699B0FA0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_699B0FA0.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCByValueOperationInterrupt@@UIConfirmationInterrupt@@@Details@WRL@Microsoft@@WDE@AGJABU_GUID@@PAPAX@Z @ 0x699B0FB0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_699B0FB0.c)
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCByValueOperationInterrupt@@UIConfirmationInterrupt@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCByValueOperationInterrupt@@UIConfirmationInterrupt@@@123@ABU_GUID@@PAPAX@Z @ 0x69BD066F (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCByValueOperati.c)
 */

int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CByValueOperationInterrupt,IConfirmationInterrupt>::QueryInterface(
        void *a1,
        int a2,
        _DWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CByValueOperationInterrupt,IConfirmationInterrupt>>(
           a1,
           a2,
           a3);
}
