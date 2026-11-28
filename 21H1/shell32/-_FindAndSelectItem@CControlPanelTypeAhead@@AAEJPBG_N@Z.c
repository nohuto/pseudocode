/*
 * XREFs of ?_FindAndSelectItem@CControlPanelTypeAhead@@AAEJPBG_N@Z @ 0x69C5A8E5
 * Callers:
 *     ?OnInput@CControlPanelTypeAhead@@QAEXPAUKeyboardEvent@DirectUI@@@Z @ 0x69C5A779 (-OnInput@CControlPanelTypeAhead@@QAEXPAUKeyboardEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?_GetFocusIndex@CControlPanelTypeAhead@@AAEHXZ @ 0x69C5AA3A (-_GetFocusIndex@CControlPanelTypeAhead@@AAEHXZ.c)
 */

int __thiscall CControlPanelTypeAhead::_FindAndSelectItem(HDSA *this, const unsigned __int16 *lpString2, bool a3)
{
  HDSA *v3; // edi
  int v4; // esi
  int FocusIndex; // eax
  int v6; // edx
  int v7; // ebx
  int v8; // esi
  int result; // eax
  const WCHAR *ItemPtr; // eax
  const WCHAR *v11; // esi
  struct DirectUI::Element *Root; // eax
  int v13; // edi
  int (__thiscall *v14)(int, int); // esi
  int ClassInfoPtr; // eax
  char v16; // al
  DirectUI::HWNDElement *v17; // ecx
  int v18; // [esp+Ch] [ebp-18h]
  int v19; // [esp+10h] [ebp-14h]
  int v20; // [esp+14h] [ebp-10h]
  int v21; // [esp+18h] [ebp-Ch]
  struct DirectUI::Element *v22; // [esp+18h] [ebp-Ch]
  const WCHAR *v24; // [esp+20h] [ebp-4h]

  v3 = this;
  if ( *this )
  {
    v4 = *(_DWORD *)*this;
    v20 = v4;
  }
  else
  {
    v4 = 0;
    v20 = 0;
  }
  FocusIndex = CControlPanelTypeAhead::_GetFocusIndex((CControlPanelTypeAhead *)this);
  v6 = 0;
  v7 = FocusIndex;
  if ( a3 )
  {
    v7 = FocusIndex + 1;
    if ( v4 <= FocusIndex + 1 )
      v7 = 0;
  }
  v8 = wcslen(lpString2);
  v19 = 0;
  result = 1;
  v18 = v8;
  v21 = 1;
  while ( v6 < v20 )
  {
    v7 = v7 != v20 ? v7 : 0;
    ItemPtr = (const WCHAR *)g_pfn_DSA_GetItemPtr(*v3, v7);
    v24 = ItemPtr;
    if ( !ItemPtr )
    {
      result = -2147467259;
LABEL_21:
      v21 = result;
      goto LABEL_22;
    }
    if ( IntlStrEqWorkerW(0, ItemPtr, lpString2, v8) )
    {
      v11 = v24;
      if ( !v3[6] )
      {
        Root = DirectUI::Element::GetRoot(*((DirectUI::Element **)v24 + 130));
        v22 = Root;
        if ( Root )
        {
          v13 = (*(int (__thiscall **)(struct DirectUI::Element *))(*(_DWORD *)Root + 140))(Root);
          v14 = *(int (__thiscall **)(int, int))(*(_DWORD *)v13 + 40);
          ClassInfoPtr = DirectUI::HWNDElement::GetClassInfoPtr();
          v16 = v14(v13, ClassInfoPtr);
          v3 = this;
          v11 = v24;
          if ( v16 )
            this[6] = v22;
        }
      }
      v17 = v3[6];
      if ( v17 )
      {
        if ( !DirectUI::HWNDElement::ShowFocus(v17) )
          DirectUI::HWNDElement::ShowUIState(v3[6], 0, 1);
      }
      (*(void (__thiscall **)(_DWORD))(**((_DWORD **)v11 + 130) + 84))(*((_DWORD *)v11 + 130));
      v8 = v18;
      result = 0;
      v3 = this;
      goto LABEL_21;
    }
    result = v21;
    ++v7;
LABEL_22:
    v6 = ++v19;
    if ( result != 1 )
      return result;
  }
  return result;
}
