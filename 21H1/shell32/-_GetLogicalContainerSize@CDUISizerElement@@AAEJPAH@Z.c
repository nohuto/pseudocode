/*
 * XREFs of ?_GetLogicalContainerSize@CDUISizerElement@@AAEJPAH@Z @ 0x698BC1F0
 * Callers:
 *     ?LoadFromStream@CDUISizerElement@@QAEJXZ @ 0x698B6D71 (-LoadFromStream@CDUISizerElement@@QAEJXZ.c)
 *     ?LayoutInitialized@CDUISizerElement@@UAGJXZ @ 0x698B6EA0 (-LayoutInitialized@CDUISizerElement@@UAGJXZ.c)
 *     ?SaveToStream@CDUISizerElement@@QAEJXZ @ 0x698B7156 (-SaveToStream@CDUISizerElement@@QAEJXZ.c)
 *     ?_ComputeBoundedSize@CDUISizerElement@@AAEHH@Z @ 0x698BABA5 (-_ComputeBoundedSize@CDUISizerElement@@AAEHH@Z.c)
 *     ?_AdjustTargetSize@CDUISizerElement@@AAEJXZ @ 0x69CF12A7 (-_AdjustTargetSize@CDUISizerElement@@AAEJXZ.c)
 *     ?_GetResizeDelta@CDUISizerElement@@AAEJPAH@Z @ 0x69CF136A (-_GetResizeDelta@CDUISizerElement@@AAEJPAH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetSlidesUpAndDown@CDUISizerElement@@QAE_NXZ @ 0x698BC321 (-GetSlidesUpAndDown@CDUISizerElement@@QAE_NXZ.c)
 *     ?DUI_GetElementRootHWND@@YGJPAVElement@DirectUI@@PAPAUHWND__@@@Z @ 0x698BE92A (-DUI_GetElementRootHWND@@YGJPAVElement@DirectUI@@PAPAUHWND__@@@Z.c)
 *     ?SHPhysicalToLogicalDPI@@YGXPAUHWND__@@PAH1@Z @ 0x6994C8DF (-SHPhysicalToLogicalDPI@@YGXPAUHWND__@@PAH1@Z.c)
 */

int __thiscall CDUISizerElement::_GetLogicalContainerSize(DirectUI::Element **this, int *a2)
{
  const struct tagSIZE *Extent; // esi
  LONG cx; // esi
  DirectUI::Element *v5; // ecx
  const struct tagSIZE *v7; // edi
  int v8; // edi
  CDUISizerElement *v9; // esi
  DirectUI::Element *v10; // ecx
  const struct tagSIZE *v11; // edi
  LONG v12; // ecx
  struct DirectUI::Element *v13; // [esp+0h] [ebp-1Ch]
  int *v14; // [esp+0h] [ebp-1Ch]
  HWND *v15; // [esp+4h] [ebp-18h]
  int *v16; // [esp+4h] [ebp-18h]
  struct DirectUI::Value *v17; // [esp+8h] [ebp-14h] BYREF
  int v18; // [esp+Ch] [ebp-10h]
  struct DirectUI::Value *v19; // [esp+10h] [ebp-Ch] BYREF
  struct DirectUI::Value *v20; // [esp+14h] [ebp-8h] BYREF
  int v21; // [esp+18h] [ebp-4h]

  Extent = DirectUI::Element::GetExtent(this[54], &v20);
  if ( CDUISizerElement::GetSlidesUpAndDown((CDUISizerElement *)this) )
    Extent = (const struct tagSIZE *)((char *)Extent + 4);
  cx = Extent->cx;
  v21 = cx;
  DirectUI::Value::Release(v20);
  v5 = this[55];
  if ( v5 )
  {
    v7 = DirectUI::Element::GetExtent(v5, &v19);
    if ( CDUISizerElement::GetSlidesUpAndDown((CDUISizerElement *)this) )
      v7 = (const struct tagSIZE *)((char *)v7 + 4);
    v18 = cx - v7->cx;
    v21 = v18;
    DirectUI::Value::Release(v19);
    v8 = (*(int (__thiscall **)(DirectUI::Element *))(*(_DWORD *)this[55] + 140))(this[55]);
    if ( (*(unsigned __int8 (__thiscall **)(int, void *))(*(_DWORD *)v8 + 40))(v8, CDUISizerElement::Class) )
    {
      v9 = this[55];
      v10 = (DirectUI::Element *)*((_DWORD *)v9 + 53);
      if ( v10 )
      {
        v11 = DirectUI::Element::GetExtent(v10, &v17);
        if ( CDUISizerElement::GetSlidesUpAndDown(v9) )
          v11 = (const struct tagSIZE *)((char *)v11 + 4);
        v12 = v11->cx;
        if ( !v11->cx )
          v12 = *((_DWORD *)v9 + 43);
        v21 = v18 - v12;
        DirectUI::Value::Release(v17);
      }
    }
  }
  DUI_GetElementRootHWND(v13, v15);
  SHPhysicalToLogicalDPI(0, v14, v16);
  *a2 = v21;
  return 0;
}
