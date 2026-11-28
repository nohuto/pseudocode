/*
 * XREFs of ?_FindAndSelectItem@CControlPanelTypeAhead@@AEAAJPEBG_N@Z @ 0x1804C272C
 * Callers:
 *     ?OnInput@CControlPanelTypeAhead@@QEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x1804C2530 (-OnInput@CControlPanelTypeAhead@@QEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800ACA10 (DSA_GetItemPtr.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_GetFocusIndex@CControlPanelTypeAhead@@AEAAHXZ @ 0x1804C28D0 (-_GetFocusIndex@CControlPanelTypeAhead@@AEAAHXZ.c)
 */

__int64 __fastcall CControlPanelTypeAhead::_FindAndSelectItem(
        DirectUI::HWNDElement **this,
        const unsigned __int16 *a2,
        char a3)
{
  const WCHAR *v4; // r12
  int v6; // ebp
  int FocusIndex; // esi
  __int64 v8; // r15
  unsigned int v9; // ebx
  int v10; // edi
  int v11; // eax
  const WCHAR *ItemPtr; // rax
  const WCHAR *v13; // r13
  struct DirectUI::Element *Root; // rax
  struct DirectUI::Element *v15; // r12
  __int64 v16; // rdi
  __int64 (__fastcall *v17)(__int64, __int64); // rbx
  __int64 ClassInfoPtr; // rax
  char v19; // al
  DirectUI::HWNDElement *v20; // rcx
  int v23; // [rsp+70h] [rbp+18h]

  v4 = a2;
  if ( *this )
    v6 = *(_DWORD *)*this;
  else
    v6 = 0;
  FocusIndex = CControlPanelTypeAhead::_GetFocusIndex((CControlPanelTypeAhead *)this);
  if ( a3 )
  {
    if ( v6 <= ++FocusIndex )
      FocusIndex = 0;
  }
  v8 = -1LL;
  do
    ++v8;
  while ( v4[v8] );
  v9 = 1;
  v23 = 0;
  v10 = 0;
  do
  {
    if ( v10 >= v6 )
      break;
    v11 = 0;
    if ( v6 != FocusIndex )
      v11 = FocusIndex;
    FocusIndex = v11;
    ItemPtr = (const WCHAR *)g_pfn_DSA_GetItemPtr(*this, v11);
    v13 = ItemPtr;
    if ( ItemPtr )
    {
      if ( IntlStrEqWorkerW(0, ItemPtr, v4, v8) )
      {
        if ( !this[6] )
        {
          Root = DirectUI::Element::GetRoot(*((DirectUI::Element **)v13 + 65));
          v15 = Root;
          if ( Root )
          {
            v16 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Root + 280LL))(Root);
            v17 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 80LL);
            ClassInfoPtr = DirectUI::HWNDElement::GetClassInfoPtr();
            v19 = v17(v16, ClassInfoPtr);
            v10 = v23;
            if ( v19 )
              this[6] = v15;
          }
          v4 = a2;
        }
        v20 = this[6];
        if ( v20 && !DirectUI::HWNDElement::ShowFocus(v20) )
          DirectUI::HWNDElement::ShowUIState(this[6], 0, 1);
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v13 + 65) + 168LL))(*((_QWORD *)v13 + 65));
        v9 = 0;
      }
      else
      {
        ++FocusIndex;
      }
    }
    else
    {
      v9 = -2147467259;
    }
    v23 = ++v10;
  }
  while ( v9 == 1 );
  return v9;
}
