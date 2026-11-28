/*
 * XREFs of ?_FindDescendentElement@@YGPAVElement@DirectUI@@PAV12@PAUIClassInfo@2@@Z @ 0x69CF22A2
 * Callers:
 *     ?_UpdatePreviewThumbnail@CPreviewMetadataInner@@AAEXXZ @ 0x69BECD1F (-_UpdatePreviewThumbnail@CPreviewMetadataInner@@AAEXXZ.c)
 *     ?_WalkChildElements@@YGPAVElement@DirectUI@@PAV12@PAUIClassInfo@2@@Z @ 0x69CF22F7 (-_WalkChildElements@@YGPAVElement@DirectUI@@PAV12@PAUIClassInfo@2@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_WalkChildElements@@YGPAVElement@DirectUI@@PAV12@PAUIClassInfo@2@@Z @ 0x69CF22F7 (-_WalkChildElements@@YGPAVElement@DirectUI@@PAV12@PAUIClassInfo@2@@Z.c)
 */

struct DirectUI::Element *__fastcall _FindDescendentElement(int a1, struct DirectUI::IClassInfo *a2)
{
  struct DirectUI::Element *result; // eax
  int v4; // eax
  struct DirectUI::Element *v5; // [esp+0h] [ebp-8h]

  result = 0;
  if ( a1 )
  {
    v4 = (*(int (__thiscall **)(int))(*(_DWORD *)a1 + 140))(a1);
    if ( (*(unsigned __int8 (__thiscall **)(int, struct DirectUI::IClassInfo *))(*(_DWORD *)v4 + 40))(v4, a2) )
      return (struct DirectUI::Element *)a1;
    else
      return _WalkChildElements(v5, a2);
  }
  return result;
}
