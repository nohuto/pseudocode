/*
 * XREFs of ?_TransitionApplicationPaneContent@AccountsSettingsController@@AAEXPAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x1036308D
 * Callers:
 *     ?_ShowAppAccountSettings@AccountsSettingsController@@AAEX_N@Z @ 0x10362CB9 (-_ShowAppAccountSettings@AccountsSettingsController@@AAEX_N@Z.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?RelPixToPixel@DirectUI@@YGHH@Z @ 0x101CBCD9 (-RelPixToPixel@DirectUI@@YGHH@Z.c)
 *     ?AddElement@CEntranceAnimationScheduler@@QAEJPAVElement@DirectUI@@@Z @ 0x1035F102 (-AddElement@CEntranceAnimationScheduler@@QAEJPAVElement@DirectUI@@@Z.c)
 *     ?Animate@CEntranceAnimationScheduler@@QAEJXZ @ 0x1035F199 (-Animate@CEntranceAnimationScheduler@@QAEJXZ.c)
 *     ?Initialize@CEntranceAnimationScheduler@@QAEJABUtagPOINT@@@Z @ 0x1035F3EF (-Initialize@CEntranceAnimationScheduler@@QAEJABUtagPOINT@@@Z.c)
 *     ?s_DoContentTransition@SettingsController@@SGXPAVElement@DirectUI@@0@Z @ 0x1036060D (-s_DoContentTransition@SettingsController@@SGXPAVElement@DirectUI@@0@Z.c)
 */

void __userpurge AccountsSettingsController::_TransitionApplicationPaneContent(
        int a1@<ecx>,
        double a2@<st0>,
        DirectUI::Element *a3,
        int a4)
{
  DirectUI::Element *v5; // ecx
  unsigned int v6; // eax
  HANDLE ProcessHeap; // eax
  unsigned int v8; // eax
  HANDLE v9; // eax
  void *v10; // [esp-4h] [ebp-44h]
  void *v11; // [esp-4h] [ebp-44h]
  _BYTE v12[4]; // [esp+10h] [ebp-30h] BYREF
  int v13; // [esp+14h] [ebp-2Ch]
  int v14; // [esp+18h] [ebp-28h]
  int v15; // [esp+1Ch] [ebp-24h] BYREF
  unsigned int v16; // [esp+20h] [ebp-20h]
  LPVOID v17; // [esp+24h] [ebp-1Ch]
  int v18; // [esp+28h] [ebp-18h]
  unsigned int v19; // [esp+2Ch] [ebp-14h]
  LPVOID lpMem; // [esp+30h] [ebp-10h]
  int v21; // [esp+34h] [ebp-Ch]
  struct tagPOINT v22; // [esp+38h] [ebp-8h] BYREF

  v5 = *(DirectUI::Element **)(a1 + 40);
  if ( a3 != v5 )
  {
    if ( a4 == 1 )
    {
      SettingsController::s_DoContentTransition(a3, v5, a2);
    }
    else if ( a4 )
    {
      if ( a4 == 2 )
      {
        v22.x = *(_DWORD *)(a1 + 60);
        v22.y = 0;
        DirectUI::Element::StartDefer((DirectUI::Element *)v22.x, (unsigned int *)&v22.y);
        DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 40), -3);
        DirectUI::Element::SetLayoutPos(a3, 4);
        DirectUI::Element::SetVisible(a3, 0);
        if ( v22.y )
          DirectUI::Element::EndDefer((DirectUI::Element *)v22.x, v22.y);
        v12[0] = 0;
        v15 = 0;
        v13 = 0;
        v14 = 0;
        v22.x = DirectUI::RelPixToPixel(50, a2);
        v22.y = 0;
        if ( CEntranceAnimationScheduler::Initialize((CEntranceAnimationScheduler *)v12, &v22) < 0
          || CEntranceAnimationScheduler::AddElement((CEntranceAnimationScheduler *)v12, a3) < 0 )
        {
          DirectUI::Element::SetVisible(a3, 1);
        }
        else
        {
          CEntranceAnimationScheduler::Animate((CEntranceAnimationScheduler *)v12);
        }
        v6 = v19;
        if ( ((unsigned int)&_ImageBase & v19) != 0 )
        {
          if ( lpMem )
          {
            v10 = lpMem;
            ProcessHeap = GetProcessHeap();
            HeapFree(ProcessHeap, 0, v10);
            v6 = v19;
            lpMem = 0;
          }
          v21 = 0;
        }
        v19 = v6 & 0xE0000000;
        v8 = v16;
        if ( ((unsigned int)&_ImageBase & v16) != 0 )
        {
          if ( v17 )
          {
            v11 = v17;
            v9 = GetProcessHeap();
            HeapFree(v9, 0, v11);
            v8 = v16;
            v17 = 0;
          }
          v18 = 0;
        }
        v16 = v8 & 0xE0000000;
        CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v15);
      }
    }
    else
    {
      v22.y = 0;
      v22.x = *(_DWORD *)(a1 + 60);
      DirectUI::Element::StartDefer((DirectUI::Element *)v22.x, (unsigned int *)&v22.y);
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 40), -3);
      DirectUI::Element::SetLayoutPos(a3, 4);
      if ( v22.y )
        DirectUI::Element::EndDefer((DirectUI::Element *)v22.x, v22.y);
    }
    *(_DWORD *)(a1 + 40) = a3;
  }
}
