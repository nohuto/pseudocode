/*
 * XREFs of ?_TransitionApplicationPaneContent@SettingsController@@AAEXPAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x10360471
 * Callers:
 *     ?_ShowAppCommands@SettingsController@@AAEX_N@Z @ 0x10360063 (-_ShowAppCommands@SettingsController@@AAEX_N@Z.c)
 *     ?_ShowSystemAppCommands@SettingsController@@AAEXXZ @ 0x1036022A (-_ShowSystemAppCommands@SettingsController@@AAEXXZ.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?RelPixToPixel@DirectUI@@YGHH@Z @ 0x101CBCD9 (-RelPixToPixel@DirectUI@@YGHH@Z.c)
 *     ?AddElement@CEntranceAnimationScheduler@@QAEJPAVElement@DirectUI@@@Z @ 0x1035F102 (-AddElement@CEntranceAnimationScheduler@@QAEJPAVElement@DirectUI@@@Z.c)
 *     ?Animate@CEntranceAnimationScheduler@@QAEJXZ @ 0x1035F199 (-Animate@CEntranceAnimationScheduler@@QAEJXZ.c)
 *     ?Initialize@CEntranceAnimationScheduler@@QAEJABUtagPOINT@@@Z @ 0x1035F3EF (-Initialize@CEntranceAnimationScheduler@@QAEJABUtagPOINT@@@Z.c)
 *     ?s_DoContentTransition@SettingsController@@SGXPAVElement@DirectUI@@0@Z @ 0x1036060D (-s_DoContentTransition@SettingsController@@SGXPAVElement@DirectUI@@0@Z.c)
 */

void __userpurge SettingsController::_TransitionApplicationPaneContent(
        int a1@<ecx>,
        double a2@<st0>,
        DirectUI::Element *a3,
        int a4)
{
  unsigned int v5; // eax
  HANDLE ProcessHeap; // eax
  unsigned int v7; // eax
  HANDLE v8; // eax
  void *v9; // [esp-4h] [ebp-44h]
  void *v10; // [esp-4h] [ebp-44h]
  struct DirectUI::Element *v11; // [esp+0h] [ebp-40h]
  struct DirectUI::Element *v12; // [esp+4h] [ebp-3Ch]
  _BYTE v13[4]; // [esp+10h] [ebp-30h] BYREF
  int v14; // [esp+14h] [ebp-2Ch]
  int v15; // [esp+18h] [ebp-28h]
  int v16; // [esp+1Ch] [ebp-24h] BYREF
  unsigned int v17; // [esp+20h] [ebp-20h]
  LPVOID v18; // [esp+24h] [ebp-1Ch]
  int v19; // [esp+28h] [ebp-18h]
  unsigned int v20; // [esp+2Ch] [ebp-14h]
  LPVOID lpMem; // [esp+30h] [ebp-10h]
  int v22; // [esp+34h] [ebp-Ch]
  struct tagPOINT v23; // [esp+38h] [ebp-8h] BYREF

  if ( a3 != *(DirectUI::Element **)(a1 + 44) )
  {
    if ( a4 == 1 )
    {
      SettingsController::s_DoContentTransition(v11, v12);
    }
    else if ( a4 )
    {
      if ( a4 == 2 )
      {
        v23.x = *(_DWORD *)(a1 + 100);
        v23.y = 0;
        DirectUI::Element::StartDefer((DirectUI::Element *)v23.x, (unsigned int *)&v23.y);
        DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 44), -3);
        DirectUI::Element::SetLayoutPos(a3, 4);
        DirectUI::Element::SetVisible(a3, 0);
        if ( v23.y )
          DirectUI::Element::EndDefer((DirectUI::Element *)v23.x, v23.y);
        v13[0] = 0;
        v16 = 0;
        v14 = 0;
        v15 = 0;
        v23.x = DirectUI::RelPixToPixel(50, a2);
        v23.y = 0;
        if ( CEntranceAnimationScheduler::Initialize((CEntranceAnimationScheduler *)v13, &v23) < 0
          || CEntranceAnimationScheduler::AddElement((CEntranceAnimationScheduler *)v13, a3) < 0 )
        {
          DirectUI::Element::SetVisible(a3, 1);
        }
        else
        {
          ChangeCurrentAnimationScenario(1, dword_1004A288);
          CEntranceAnimationScheduler::Animate((CEntranceAnimationScheduler *)v13);
          ChangeCurrentAnimationScenario(0, dword_1004A288);
        }
        v5 = v20;
        if ( ((unsigned int)&_ImageBase & v20) != 0 )
        {
          if ( lpMem )
          {
            v9 = lpMem;
            ProcessHeap = GetProcessHeap();
            HeapFree(ProcessHeap, 0, v9);
            v5 = v20;
            lpMem = 0;
          }
          v22 = 0;
        }
        v20 = v5 & 0xE0000000;
        v7 = v17;
        if ( ((unsigned int)&_ImageBase & v17) != 0 )
        {
          if ( v18 )
          {
            v10 = v18;
            v8 = GetProcessHeap();
            HeapFree(v8, 0, v10);
            v7 = v17;
            v18 = 0;
          }
          v19 = 0;
        }
        v17 = v7 & 0xE0000000;
        CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v16);
      }
    }
    else
    {
      v23.y = 0;
      v23.x = *(_DWORD *)(a1 + 100);
      DirectUI::Element::StartDefer((DirectUI::Element *)v23.x, (unsigned int *)&v23.y);
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 44), -3);
      DirectUI::Element::SetLayoutPos(a3, 4);
      if ( v23.y )
        DirectUI::Element::EndDefer((DirectUI::Element *)v23.x, v23.y);
    }
    *(_DWORD *)(a1 + 44) = a3;
  }
}
