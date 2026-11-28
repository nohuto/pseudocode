/*
 * XREFs of ?Create@CThumbnailControlHost@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z @ 0x698B1B12
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCThumbnailControlHost@@VElement@DirectUI@@V?$StandardCreator@VCThumbnailControlHost@@@3@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x698F9610 (-CreateInstance@-$ClassInfo@VCThumbnailControlHost@@VElement@DirectUI@@V-$StandardCreator@VCThum.c)
 * Callees:
 *     ??$CreateAndInit@VCThumbnailControlHost@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x698B1B63 (--$CreateAndInit@VCThumbnailControlHost@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z.c)
 */

int __userpurge CThumbnailControlHost::Create@<eax>(
        int a1@<edx>,
        DirectUI::Element **a2,
        unsigned int *a3,
        struct DirectUI::Element **a4)
{
  int v4; // edi
  DirectUI::Element *v5; // ebx
  struct DirectUI::Value *String; // eax
  DirectUI::Value *v7; // esi

  v4 = DirectUI::CreateAndInit<CThumbnailControlHost,int>(a1, a2);
  if ( v4 >= 0 )
  {
    v5 = *a2;
    String = DirectUI::Value::CreateString(L" ", 0);
    v7 = String;
    if ( String )
    {
      DirectUI::Element::SetValue(
        v5,
        (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::ContentProp,
        1,
        String);
      DirectUI::Value::Release(v7);
    }
  }
  return v4;
}
