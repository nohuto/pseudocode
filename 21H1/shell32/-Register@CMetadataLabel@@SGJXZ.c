/*
 * XREFs of ?Register@CMetadataLabel@@SGJXZ @ 0x698AF400
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VCMetadataLabel@@VElement@DirectUI@@V?$StandardCreator@VCMetadataLabel@@@3@@DirectUI@@CGJPAUHINSTANCE__@@PBGPBQBUPropertyInfo@2@I_N@Z @ 0x698E4766 (-Register@-$ClassInfo@VCMetadataLabel@@VElement@DirectUI@@V-$StandardCreator@VCMetadataLabel@@@3.c)
 */

int __stdcall CMetadataLabel::Register()
{
  int v1; // [esp-Ch] [ebp-Ch]
  int v2; // [esp-8h] [ebp-8h]
  int v3; // [esp-4h] [ebp-4h]

  return DirectUI::ClassInfo<CMetadataLabel,DirectUI::Element,DirectUI::StandardCreator<CMetadataLabel>>::Register(
           v1,
           v2,
           v3);
}
