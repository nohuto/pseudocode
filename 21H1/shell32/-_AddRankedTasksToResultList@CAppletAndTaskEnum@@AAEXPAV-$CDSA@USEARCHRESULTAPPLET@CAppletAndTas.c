/*
 * XREFs of ?_AddRankedTasksToResultList@CAppletAndTaskEnum@@AAEXPAV?$CDSA@USEARCHRESULTAPPLET@CAppletAndTaskEnum@@@@W4TASKMATCH@@@Z @ 0x69B83E6B
 * Callers:
 *     ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AAEJXZ @ 0x69B840DF (-_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AAEJXZ.c)
 * Callees:
 *     ?GetTaskIndex@CControlPanelTasks@@QAEHABU_GUID@@@Z @ 0x698A8397 (-GetTaskIndex@CControlPanelTasks@@QAEHABU_GUID@@@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AppendItem@?$CDSA_Base@U_tagpropertykey@@@@QAEJPBU_tagpropertykey@@PAH@Z @ 0x69A2000F (-AppendItem@-$CDSA_Base@U_tagpropertykey@@@@QAEJPBU_tagpropertykey@@PAH@Z.c)
 */

struct _DSA *__fastcall CAppletAndTaskEnum::_AddRankedTasksToResultList(int a1, uintptr_t StackCookie)
{
  struct _DSA **v3; // eax
  int i; // ebx
  struct _DSA *result; // eax
  int v6; // ecx
  _DWORD *ItemPtr; // eax
  int **v8; // ecx
  int v9; // esi
  int j; // edi
  struct _GUID *v11; // eax
  CControlPanelTasks *v12; // ecx
  int TaskIndex; // eax
  int v14; // ecx
  _DWORD *v16; // [esp+14h] [ebp-14h]
  _BYTE pitem[4]; // [esp+1Ch] [ebp-Ch] BYREF
  int v18; // [esp+20h] [ebp-8h]

  v3 = (struct _DSA **)StackCookie;
  for ( i = 0; ; ++i )
  {
    result = *v3;
    v6 = result ? *(_DWORD *)result : 0;
    if ( i >= v6 )
      break;
    ItemPtr = g_pfn_DSA_GetItemPtr(result, i);
    v16 = ItemPtr;
    if ( ItemPtr && (v8 = (int **)ItemPtr[131]) != 0 && *v8 )
      v9 = **v8;
    else
      v9 = 0;
    for ( j = 0; j < v9; ++j )
    {
      v11 = (struct _GUID *)g_pfn_DSA_GetItemPtr(*(HDSA *)v16[131], j);
      if ( v11 )
      {
        if ( *(_DWORD *)&v11[3].Data2 == HIDWORD(StackCookie) )
        {
          v12 = *(CControlPanelTasks **)(a1 + 20);
          if ( v12 )
          {
            TaskIndex = CControlPanelTasks::GetTaskIndex(v12, v11);
            if ( TaskIndex >= 0 )
            {
              v18 = TaskIndex;
              pitem[0] = 0;
              CDSA_Base<_tagpropertykey>::AppendItem((HDSA *)(a1 + 40), pitem, v14);
            }
          }
        }
      }
    }
    v3 = (struct _DSA **)StackCookie;
  }
  return result;
}
