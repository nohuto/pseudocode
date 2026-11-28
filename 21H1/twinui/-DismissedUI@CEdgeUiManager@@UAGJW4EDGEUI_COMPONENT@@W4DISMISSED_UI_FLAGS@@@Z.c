/*
 * XREFs of ?DismissedUI@CEdgeUiManager@@UAGJW4EDGEUI_COMPONENT@@W4DISMISSED_UI_FLAGS@@@Z @ 0x100B9990
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateEdgeWindowZorder@CEdgeUiManager@@UAGJXZ @ 0x100B99D0 (-UpdateEdgeWindowZorder@CEdgeUiManager@@UAGJXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_IndexFromEdgeInput@CEdgeUiManager@@AAE?AW4EDGEUI_INDEX@@PAUIEdgeUiInput@@@Z @ 0x10234714 (-_IndexFromEdgeInput@CEdgeUiManager@@AAE-AW4EDGEUI_INDEX@@PAUIEdgeUiInput@@@Z.c)
 */

int __stdcall CEdgeUiManager::DismissedUI(CEdgeUiManager *a1, int a2, int a3)
{
  int v3; // esi
  int v4; // ebx
  unsigned int v5; // ecx
  int v7; // eax
  int v8; // [esp-4h] [ebp-14h]
  int v9; // [esp+Ch] [ebp-4h]

  v3 = -1;
  v4 = 0;
  v5 = 0;
  v9 = 0;
  while ( v5 < *((_DWORD *)a1 + 57) )
  {
    v7 = CEdgeUiManager::_IndexFromEdgeInput((char *)a1 - 68, *(_DWORD *)(*((_DWORD *)a1 + 56) + 4 * v5));
    if ( !a2 )
    {
      if ( v7 == 4 || v7 == 6 )
        v3 = v7;
      goto LABEL_17;
    }
    if ( a2 != 3 )
    {
      if ( a2 != 4 || v7 != 2 )
        goto LABEL_17;
      v8 = 2;
      goto LABEL_13;
    }
    if ( v7 == 3 )
    {
      v8 = 3;
LABEL_13:
      v3 = v8;
    }
LABEL_17:
    v5 = ++v9;
    if ( v3 != -1 )
      break;
  }
  if ( v3 != -1 )
    return (*(int (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)a1 + v3 + 37) + 36))(
             *(_DWORD *)(**((_DWORD **)a1 + v3 + 37) + 36),
             *((_DWORD *)a1 + v3 + 37),
             a3);
  CEdgeUiManager::UpdateEdgeWindowZorder(a1);
  return v4;
}
