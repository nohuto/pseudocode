/*
 * XREFs of ?_WalkChildElements@@YGPAVElement@DirectUI@@PAV12@PAUIClassInfo@2@@Z @ 0x69CF22F7
 * Callers:
 *     ?_FindDescendentElement@@YGPAVElement@DirectUI@@PAV12@PAUIClassInfo@2@@Z @ 0x69CF22A2 (-_FindDescendentElement@@YGPAVElement@DirectUI@@PAV12@PAUIClassInfo@2@@Z.c)
 * Callees:
 *     ??1CValuePtr@@QAE@XZ @ 0x6996B627 (--1CValuePtr@@QAE@XZ.c)
 *     ?_FindDescendentElement@@YGPAVElement@DirectUI@@PAV12@PAUIClassInfo@2@@Z @ 0x69CF22A2 (-_FindDescendentElement@@YGPAVElement@DirectUI@@PAV12@PAUIClassInfo@2@@Z.c)
 */

struct DirectUI::Element *__fastcall _WalkChildElements(int a1, struct DirectUI::IClassInfo *a2)
{
  struct DirectUI::Element *DescendentElement; // esi
  _DWORD *Children; // ebx
  unsigned int v4; // edi
  _DWORD *v5; // ecx
  DirectUI::Value *v8; // [esp+8h] [ebp-4h] BYREF

  DescendentElement = 0;
  if ( a1 )
  {
    v8 = 0;
    Children = (_DWORD *)DirectUI::Element::GetChildren(&v8);
    if ( Children )
    {
      v4 = 0;
      do
      {
        if ( v4 >= (*Children & 0xFFFFFFFu) )
          break;
        v5 = Children + 1;
        if ( (*Children & 0x10000000) != 0 )
          v5 = (_DWORD *)*v5;
        DescendentElement = _FindDescendentElement(v5[v4++], a2);
      }
      while ( !DescendentElement );
    }
    CValuePtr::~CValuePtr(&v8);
  }
  return DescendentElement;
}
