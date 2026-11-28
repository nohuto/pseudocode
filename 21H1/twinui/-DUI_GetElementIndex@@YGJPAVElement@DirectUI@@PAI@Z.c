/*
 * XREFs of ?DUI_GetElementIndex@@YGJPAVElement@DirectUI@@PAI@Z @ 0x103CCAC1
 * Callers:
 *     ?OnListenedEvent@CSharableItemSelectorFlyout@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x103807D0 (-OnListenedEvent@CSharableItemSelectorFlyout@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall DUI_GetElementIndex(DirectUI::Element *a1, unsigned int *a2)
{
  int v2; // esi
  struct DirectUI::Element *Parent; // eax
  _DWORD *Children; // eax
  _DWORD *v5; // ecx
  int v6; // ebx
  unsigned int v7; // eax
  _DWORD *v8; // edi
  _DWORD *v9; // ecx
  DirectUI::Value *v10; // ecx
  unsigned int v13; // [esp+8h] [ebp-Ch]
  DirectUI::Value *v15; // [esp+10h] [ebp-4h] BYREF

  v2 = -2147467259;
  *a2 = -1;
  Parent = DirectUI::Element::GetParent(a1);
  if ( Parent )
  {
    v15 = 0;
    Children = (_DWORD *)DirectUI::Element::GetChildren(Parent, &v15);
    v5 = Children;
    if ( Children )
    {
      v6 = *Children;
      v7 = 0;
      v13 = *v5 & 0xFFFFFFF;
      if ( v13 )
      {
        v8 = v5 + 1;
        do
        {
          if ( v2 >= 0 )
            break;
          if ( ((unsigned int)&_ImageBase & v6) != 0 )
            v9 = (_DWORD *)*v8;
          else
            v9 = v8;
          if ( a1 == (DirectUI::Element *)v9[v7] )
          {
            v2 = 0;
            *a2 = v7;
          }
          ++v7;
        }
        while ( v7 < v13 );
      }
    }
    v10 = v15;
    if ( v15 )
    {
      v15 = 0;
      DirectUI::Value::Release(v10);
    }
  }
  return v2;
}
