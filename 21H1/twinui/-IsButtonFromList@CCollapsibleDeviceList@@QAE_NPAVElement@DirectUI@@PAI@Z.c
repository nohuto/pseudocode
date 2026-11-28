/*
 * XREFs of ?IsButtonFromList@CCollapsibleDeviceList@@QAE_NPAVElement@DirectUI@@PAI@Z @ 0x104067F6
 * Callers:
 *     ?_HandleDeviceTileClickEvent@DevicesUI@@AAEXPAUIDeviceItemElement@@PAUDeviceItemClickEvent@@@Z @ 0x104033D0 (-_HandleDeviceTileClickEvent@DevicesUI@@AAEXPAUIDeviceItemElement@@PAUDeviceItemClickEvent@@@Z.c)
 * Callees:
 *     <none>
 */

char __thiscall CCollapsibleDeviceList::IsButtonFromList(
        DirectUI::Element **this,
        struct DirectUI::Element *a2,
        unsigned int *a3)
{
  DirectUI::Element *v3; // ecx
  char v4; // bl
  struct DirectUI::Element *Parent; // eax
  _DWORD *Children; // eax
  _DWORD *v7; // ecx
  int v8; // edx
  bool v9; // zf
  unsigned int v10; // eax
  _DWORD *v11; // ecx
  unsigned int v12; // edx
  DirectUI::Value *v13; // ecx
  _DWORD *v15; // [esp+Ch] [ebp-Ch]
  unsigned int v16; // [esp+10h] [ebp-8h]
  DirectUI::Value *v17; // [esp+14h] [ebp-4h] BYREF

  v3 = *this;
  *a3 = -1;
  if ( !v3 || !DirectUI::Element::IsDescendent(v3, a2) )
    return 0;
  v4 = 1;
  Parent = DirectUI::Element::GetParent(a2);
  if ( Parent )
  {
    v17 = 0;
    Children = (_DWORD *)DirectUI::Element::GetChildren(Parent, &v17);
    v7 = Children;
    if ( Children )
    {
      v8 = *Children;
      v9 = (*Children & 0xFFFFFFF) == 0;
      v16 = *Children & 0xFFFFFFF;
      v10 = 0;
      if ( !v9 )
      {
        v11 = v7 + 1;
        v12 = (unsigned int)&_ImageBase & v8;
        v15 = v11;
        while ( 1 )
        {
          if ( v12 )
            v11 = (_DWORD *)*v11;
          if ( (struct DirectUI::Element *)v11[v10] == a2 )
            break;
          v11 = v15;
          if ( ++v10 >= v16 )
            goto LABEL_13;
        }
        *a3 = v10;
      }
    }
LABEL_13:
    v13 = v17;
    if ( v17 )
    {
      v17 = 0;
      DirectUI::Value::Release(v13);
    }
  }
  return v4;
}
