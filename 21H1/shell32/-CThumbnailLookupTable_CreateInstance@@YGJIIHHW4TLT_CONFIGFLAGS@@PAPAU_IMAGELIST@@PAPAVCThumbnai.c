/*
 * XREFs of ?CThumbnailLookupTable_CreateInstance@@YGJIIHHW4TLT_CONFIGFLAGS@@PAPAU_IMAGELIST@@PAPAVCThumbnailLookupTable@@@Z @ 0x698CE116
 * Callers:
 *     ?Initialize@CItemThumbnail@@QAEJHHHHH@Z @ 0x698CE1CA (-Initialize@CItemThumbnail@@QAEJHHHHH@Z.c)
 * Callees:
 *     ??_GCThumbnailLookupTable@@QAEPAXI@Z @ 0x698CDC89 (--_GCThumbnailLookupTable@@QAEPAXI@Z.c)
 *     ?InitThumbnailLookupTable@CThumbnailLookupTable@@QAEJIIHHW4TLT_CONFIGFLAGS@@PAPAU_IMAGELIST@@@Z @ 0x698CDFA8 (-InitThumbnailLookupTable@CThumbnailLookupTable@@QAEJIIHHW4TLT_CONFIGFLAGS@@PAPAU_IMAGELIST@@@Z.c)
 *     ??0CThumbnailLookupTable@@QAE@XZ @ 0x698CE183 (--0CThumbnailLookupTable@@QAE@XZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall CThumbnailLookupTable_CreateInstance(
        void *this,
        int a2,
        int a3,
        int a4,
        int a5,
        CThumbnailLookupTable **a6)
{
  CThumbnailLookupTable *v7; // eax
  CThumbnailLookupTable *v8; // esi
  int inited; // edi
  unsigned int v10; // ecx

  *a6 = 0;
  v7 = (CThumbnailLookupTable *)operator new(0x44u, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
    v8 = CThumbnailLookupTable::CThumbnailLookupTable(v7);
  else
    v8 = 0;
  if ( !v8 )
    return -2147024882;
  inited = CThumbnailLookupTable::InitThumbnailLookupTable((int)v8, (unsigned int)this, 0, 1, a3, 0, 0);
  if ( inited < 0 )
    CThumbnailLookupTable::`scalar deleting destructor'(v8, v10);
  else
    *a6 = v8;
  return inited;
}
