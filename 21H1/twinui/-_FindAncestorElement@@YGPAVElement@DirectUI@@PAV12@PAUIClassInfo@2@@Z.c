/*
 * XREFs of ?_FindAncestorElement@@YGPAVElement@DirectUI@@PAV12@PAUIClassInfo@2@@Z @ 0x103E1E91
 * Callers:
 *     ?_SetEmptyListMessage@CSimpleAppList@@AAEX_N@Z @ 0x102B2E2D (-_SetEmptyListMessage@CSimpleAppList@@AAEX_N@Z.c)
 *     ?_BaseStartFlowHelper@CFlowBase@@IAEJPAUIImmersiveMonitor@@PAUHWND__@@_NABU_GUID@@@Z @ 0x1037A490 (-_BaseStartFlowHelper@CFlowBase@@IAEJPAUIImmersiveMonitor@@PAUHWND__@@_NABU_GUID@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

struct DirectUI::Element *__fastcall _FindAncestorElement(DirectUI::Element *a1, int a2)
{
  DirectUI::Element *i; // ebx
  int v3; // edi

  for ( i = a1; i; i = DirectUI::Element::GetParent(i) )
  {
    v3 = (*(int (__thiscall **)(DirectUI::Element *))(*(_DWORD *)i + 140))(i);
    if ( (*(unsigned __int8 (__thiscall **)(int, int))(*(_DWORD *)v3 + 40))(v3, a2) )
      break;
  }
  return i;
}
