/*
 * XREFs of ?Initialize@CItemThumbnail@@QAEJHHHHH@Z @ 0x698CE1CA
 * Callers:
 *     ?CItemThumbnail_CreateInstance@@YGJHHHHHABU_GUID@@PAPAX@Z @ 0x698CE252 (-CItemThumbnail_CreateInstance@@YGJHHHHHABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?CThumbnailLookupTable_CreateInstance@@YGJIIHHW4TLT_CONFIGFLAGS@@PAPAU_IMAGELIST@@PAPAVCThumbnailLookupTable@@@Z @ 0x698CE116 (-CThumbnailLookupTable_CreateInstance@@YGJIIHHW4TLT_CONFIGFLAGS@@PAPAU_IMAGELIST@@PAPAVCThumbnai.c)
 *     ?SetMultiItemLayout@CItemThumbnail@@UAGJHHH@Z @ 0x698CE210 (-SetMultiItemLayout@CItemThumbnail@@UAGJHHH@Z.c)
 */

int __thiscall CItemThumbnail::Initialize(
        CThumbnailLookupTable **this,
        CThumbnailLookupTable *a2,
        int a3,
        int a4,
        int a5,
        CThumbnailLookupTable *a6)
{
  int result; // eax
  int v8; // kr00_4

  result = CItemThumbnail::SetMultiItemLayout((CItemThumbnail *)this, a3, a4, a5);
  if ( result >= 0 )
  {
    this[3] = a6;
    v8 = (int)this[5];
    this[10] = a2;
    return CThumbnailLookupTable_CreateInstance(a2, (int)a2, v8 / 2, (int)a2, (int)a2, this + 2);
  }
  return result;
}
