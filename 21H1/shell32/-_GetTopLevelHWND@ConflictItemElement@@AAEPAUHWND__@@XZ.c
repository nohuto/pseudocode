/*
 * XREFs of ?_GetTopLevelHWND@ConflictItemElement@@AAEPAUHWND__@@XZ @ 0x69C61105
 * Callers:
 *     ?_InvokeDefaultVerb@ConflictItemElement@@AAE_NXZ @ 0x69C6113D (-_InvokeDefaultVerb@ConflictItemElement@@AAE_NXZ.c)
 *     ?_ShowContextMenu@ConflictItemElement@@AAE_NXZ @ 0x69C611B8 (-_ShowContextMenu@ConflictItemElement@@AAE_NXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YGPAVHWNDElement@DirectUI@@PAVElement@1@@Z @ 0x698DA087 (--$element_cast@VHWNDElement@DirectUI@@@@YGPAVHWNDElement@DirectUI@@PAVElement@1@@Z.c)
 */

int __thiscall ConflictItemElement::_GetTopLevelHWND(ConflictItemElement *this)
{
  int v1; // esi
  struct DirectUI::Element *Root; // eax
  void *v3; // edi

  v1 = 0;
  Root = DirectUI::Element::GetRoot(this);
  if ( Root )
  {
    v3 = element_cast<DirectUI::HWNDElement>(Root);
    if ( v3 )
      return (*(int (__thiscall **)(void *))(*(_DWORD *)v3 + 180))(v3);
  }
  return v1;
}
