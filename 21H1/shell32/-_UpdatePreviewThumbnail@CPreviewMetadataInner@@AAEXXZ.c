/*
 * XREFs of ?_UpdatePreviewThumbnail@CPreviewMetadataInner@@AAEXXZ @ 0x69BECD1F
 * Callers:
 *     ?_SetItemsShowingMode@CPreviewMetadataInner@@AAEXW4PREVIEWMETADATA_MODE@1@@Z @ 0x69BECCC6 (-_SetItemsShowingMode@CPreviewMetadataInner@@AAEXW4PREVIEWMETADATA_MODE@1@@Z.c)
 * Callees:
 *     ?_UpdateItems@CPreviewThumbnailInner@@AAEJHH@Z @ 0x698B4697 (-_UpdateItems@CPreviewThumbnailInner@@AAEJHH@Z.c)
 *     ?_FindAncestorElement@@YGPAVElement@DirectUI@@PAV12@PAUIClassInfo@2@@Z @ 0x69CF224D (-_FindAncestorElement@@YGPAVElement@DirectUI@@PAV12@PAUIClassInfo@2@@Z.c)
 *     ?_FindDescendentElement@@YGPAVElement@DirectUI@@PAV12@PAUIClassInfo@2@@Z @ 0x69CF22A2 (-_FindDescendentElement@@YGPAVElement@DirectUI@@PAV12@PAUIClassInfo@2@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?_UpdatePreviewThumbnail@CPreviewMetadataInner@@AAEXXZ @ 0x69BECD1F
 * Reason: Hex-Rays returned no pseudocode for 0x69BECD1F
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069BECD1F: mov     edi, edi
 * 0000000069BECD21: push    ecx; struct DirectUI::Element *
 * 0000000069BECD22: mov     edx, ?Class@CPreviewBackground@@2PAUIClassInfo@DirectUI@@A; DirectUI::IClassInfo * CPreviewBackground::Class
 * 0000000069BECD28: call    ?_FindAncestorElement@@YGPAVElement@DirectUI@@PAV12@PAUIClassInfo@2@@Z; _FindAncestorElement(DirectUI::Element *,DirectUI::IClassInfo *)
 * 0000000069BECD2D: test    eax, eax
 * 0000000069BECD2F: jz      short loc_69BECD4D
 * 0000000069BECD31: mov     edx, ?Class@CPreviewThumbnailInner@@2PAUIClassInfo@DirectUI@@A; DirectUI::IClassInfo * CPreviewThumbnailInner::Class
 * 0000000069BECD37: mov     ecx, eax
 * 0000000069BECD39: call    ?_FindDescendentElement@@YGPAVElement@DirectUI@@PAV12@PAUIClassInfo@2@@Z; _FindDescendentElement(DirectUI::Element *,DirectUI::IClassInfo *)
 * 0000000069BECD3E: test    eax, eax
 * 0000000069BECD40: jz      short loc_69BECD4D
 * 0000000069BECD42: push    0; int
 * 0000000069BECD44: push    0; int
 * 0000000069BECD46: mov     ecx, eax; this
 * 0000000069BECD48: call    ?_UpdateItems@CPreviewThumbnailInner@@AAEJHH@Z; CPreviewThumbnailInner::_UpdateItems(int,int)
 * 0000000069BECD4D: pop     ecx
 * 0000000069BECD4E: retn
 */
