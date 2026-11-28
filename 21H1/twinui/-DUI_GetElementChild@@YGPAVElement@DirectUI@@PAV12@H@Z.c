/*
 * XREFs of ?DUI_GetElementChild@@YGPAVElement@DirectUI@@PAV12@H@Z @ 0x103E1B8A
 * Callers:
 *     ?Show@CSharableItemSelectorFlyout@@UAGJABUtagPOINT@@@Z @ 0x103808B0 (-Show@CSharableItemSelectorFlyout@@UAGJABUtagPOINT@@@Z.c)
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__thiscall DUI_GetElementChild(void *this)
{
  _DWORD *v1; // esi
  int *Children; // eax
  int v3; // ecx
  _DWORD *v4; // eax
  DirectUI::Value *v5; // ecx
  DirectUI::Value *v7; // [esp+4h] [ebp-4h] BYREF

  v1 = 0;
  v7 = 0;
  Children = (int *)DirectUI::Element::GetChildren(this, &v7);
  if ( Children )
  {
    v3 = *Children;
    if ( (*Children & 0xFFFFFFF) != 0 )
    {
      v4 = Children + 1;
      if ( ((unsigned int)&_ImageBase & v3) != 0 )
        v4 = (_DWORD *)*v4;
      v1 = (_DWORD *)*v4;
    }
  }
  v5 = v7;
  if ( v7 )
  {
    v7 = 0;
    DirectUI::Value::Release(v5);
  }
  return (struct DirectUI::Element *)v1;
}
