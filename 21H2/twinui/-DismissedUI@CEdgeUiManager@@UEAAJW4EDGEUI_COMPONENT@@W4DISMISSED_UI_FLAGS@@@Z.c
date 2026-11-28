/*
 * XREFs of ?DismissedUI@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@W4DISMISSED_UI_FLAGS@@@Z @ 0x180047400
 * Callers:
 *     <none>
 * Callees:
 *     ?_IndexFromEdgeInput@CEdgeUiManager@@AEAA?AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z @ 0x18001AC30 (-_IndexFromEdgeInput@CEdgeUiManager@@AEAA-AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z.c)
 *     ?UpdateEdgeWindowZorder@CEdgeUiManager@@UEAAJXZ @ 0x1800474C0 (-UpdateEdgeWindowZorder@CEdgeUiManager@@UEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiManager::DismissedUI(CEdgeUiManager *a1, int a2, unsigned int a3)
{
  int v3; // ebx
  unsigned int v5; // ebp
  unsigned __int64 v7; // rsi
  int v10; // eax
  __int64 v11; // rcx

  v3 = -1;
  v5 = 0;
  v7 = 0LL;
  do
  {
    if ( v7 >= *((_QWORD *)a1 + 45) )
      break;
    v10 = CEdgeUiManager::_IndexFromEdgeInput(
            (__int64)a1 - 136,
            *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(*((_QWORD *)a1 + 44) + 8 * v7));
    if ( a2 )
    {
      if ( a2 == 3 )
      {
        if ( v10 == 3 )
          v3 = 3;
      }
      else if ( a2 == 4 && v10 == 2 )
      {
        v3 = 2;
      }
    }
    else if ( ((v10 - 4) & 0xFFFFFFFD) == 0 )
    {
      v3 = v10;
    }
    ++v7;
  }
  while ( v3 == -1 );
  if ( v3 == -1 )
  {
    CEdgeUiManager::UpdateEdgeWindowZorder(a1);
  }
  else
  {
    v11 = *((_QWORD *)a1 + v3 + 25);
    return (*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 72LL))(v11, a3);
  }
  return v5;
}
