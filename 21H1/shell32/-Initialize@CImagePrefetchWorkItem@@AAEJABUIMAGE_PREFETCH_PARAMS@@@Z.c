/*
 * XREFs of ?Initialize@CImagePrefetchWorkItem@@AAEJABUIMAGE_PREFETCH_PARAMS@@@Z @ 0x69B0B45F
 * Callers:
 *     ?CreateInstance@CImagePrefetchWorkItem@@SGJABUIMAGE_PREFETCH_PARAMS@@PAPAUIFrameWorkItem@@@Z @ 0x69B0A795 (-CreateInstance@CImagePrefetchWorkItem@@SGJABUIMAGE_PREFETCH_PARAMS@@PAPAUIFrameWorkItem@@@Z.c)
 * Callees:
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 *     ?s_CloneFromItemEntryDSA@ITEM_IMAGE_RESULT@@SGJPAV?$CDSA@UITEM_IMAGE_RESULT@@@@PBV?$CDSA@UITEM_ENTRY@@@@PAVCThumbnailLookupTable@@@Z @ 0x69B0C55F (-s_CloneFromItemEntryDSA@ITEM_IMAGE_RESULT@@SGJPAV-$CDSA@UITEM_IMAGE_RESULT@@@@PBV-$CDSA@UITEM_E.c)
 */

int __userpurge CImagePrefetchWorkItem::Initialize@<eax>(
        CImagePrefetchWorkItem *this@<ecx>,
        int a2@<esi>,
        const struct IMAGE_PREFETCH_PARAMS *a3)
{
  int result; // eax
  _DWORD *v5; // edi
  int v6; // eax
  int v7; // [esp+8h] [ebp-8h]

  result = ITEM_IMAGE_RESULT::s_CloneFromItemEntryDSA((char *)this + 44, *((_DWORD *)a3 + 16), *((_DWORD *)a3 + 14));
  if ( result >= 0 )
  {
    result = SHILClone((_DWORD *)this + 10, *((unsigned __int16 **)a3 + 15), a2);
    v7 = result;
    if ( result >= 0 )
    {
      *((_DWORD *)this + 12) = *(_DWORD *)a3;
      *((_DWORD *)this + 22) = *((_DWORD *)a3 + 1);
      *((_DWORD *)this + 23) = *((_DWORD *)a3 + 2);
      *((_DWORD *)this + 24) = *((_DWORD *)a3 + 4);
      *((_DWORD *)this + 25) = *((_DWORD *)a3 + 5);
      *((_DWORD *)this + 13) = *((_DWORD *)a3 + 3);
      *((_DWORD *)this + 16) = *((_DWORD *)a3 + 6);
      *((_DWORD *)this + 17) = *((_DWORD *)a3 + 7);
      v5 = (_DWORD *)((char *)this + 72);
      *v5++ = *((_DWORD *)a3 + 8);
      *v5++ = *((_DWORD *)a3 + 9);
      *v5 = *((_DWORD *)a3 + 10);
      v5[1] = *((_DWORD *)a3 + 11);
      ATL::AtlComPtrAssign((_DWORD *)this + 14, *((_DWORD *)a3 + 12));
      *((_DWORD *)this + 15) = *((_DWORD *)a3 + 13);
      v6 = *((_DWORD *)a3 + 17);
      *((_DWORD *)this + 31) = v6;
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 4));
      ATL::AtlComPtrAssign((_DWORD *)this + 32, *((_DWORD *)a3 + 18));
      return v7;
    }
  }
  return result;
}
