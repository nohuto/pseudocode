/*
 * XREFs of ?GetVertical@CPreviewMetadata@@QAE_NXZ @ 0x69BEAB2D
 * Callers:
 *     ?_AddTitle@CMetadataExtractorWorkItem@@IAEKHKPBG0PAVDUIXmlParser@DirectUI@@@Z @ 0x69BEB473 (-_AddTitle@CMetadataExtractorWorkItem@@IAEKHKPBG0PAVDUIXmlParser@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

char __thiscall CPreviewMetadata::GetVertical(CPreviewMetadata *this)
{
  DirectUI::Value *Value; // esi
  char Bool; // bl

  Value = DirectUI::Element::GetValue(
            this,
            (const struct DirectUI::PropertyInfo *(__stdcall *)())CPreviewMetadata::VerticalProp,
            2,
            0);
  Bool = DirectUI::Value::GetBool(Value);
  DirectUI::Value::Release(Value);
  return Bool;
}
