/*
 * XREFs of ?_WalkChildElements@@YGPAVElement@DirectUI@@PAV12@PAUIClassInfo@2@@Z @ 0x103E1F3B
 * Callers:
 *     ?_FindDescendentElement@@YGPAVElement@DirectUI@@PAV12@PAUIClassInfo@2@@Z @ 0x103E1EE6 (-_FindDescendentElement@@YGPAVElement@DirectUI@@PAV12@PAUIClassInfo@2@@Z.c)
 * Callees:
 *     ?_FindDescendentElement@@YGPAVElement@DirectUI@@PAV12@PAUIClassInfo@2@@Z @ 0x103E1EE6 (-_FindDescendentElement@@YGPAVElement@DirectUI@@PAV12@PAUIClassInfo@2@@Z.c)
 */

struct DirectUI::Element *__fastcall _WalkChildElements(int a1, struct DirectUI::IClassInfo *a2)
{
  struct DirectUI::Element *DescendentElement; // edi
  _DWORD *Children; // ebx
  unsigned int v4; // esi
  _DWORD *v5; // ecx
  DirectUI::Value *v6; // ecx
  DirectUI::Value *v9; // [esp+8h] [ebp-4h] BYREF

  DescendentElement = 0;
  if ( a1 )
  {
    v9 = 0;
    Children = (_DWORD *)DirectUI::Element::GetChildren(a1, &v9);
    if ( Children )
    {
      v4 = 0;
      do
      {
        if ( v4 >= (*Children & 0xFFFFFFFu) )
          break;
        v5 = Children + 1;
        if ( ((unsigned int)&_ImageBase & *Children) != 0 )
          v5 = (_DWORD *)*v5;
        DescendentElement = _FindDescendentElement(v5[v4++], a2);
      }
      while ( !DescendentElement );
    }
    v6 = v9;
    if ( v9 )
    {
      v9 = 0;
      DirectUI::Value::Release(v6);
    }
  }
  return DescendentElement;
}
