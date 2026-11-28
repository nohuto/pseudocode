/*
 * XREFs of ?_OnTileInterruptCompleted@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z @ 0x69B281B9
 * Callers:
 *     ?NotifyTileInterruptCompleted@COperationStatusService@@UAEXPAUIOperationStatusTilePriv@@@Z @ 0x69B1E310 (-NotifyTileInterruptCompleted@COperationStatusService@@UAEXPAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _DSA_DeleteItem@8 @ 0x69959520 (_DSA_DeleteItem@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_AlertTileTimeRemainingCalculation@COperationStatusService@@AAEXXZ @ 0x69B22305 (-_AlertTileTimeRemainingCalculation@COperationStatusService@@AAEXXZ.c)
 *     ?_ScrollWindowToTile@COperationStatusService@@AAEXK@Z @ 0x69B29985 (-_ScrollWindowToTile@COperationStatusService@@AAEXK@Z.c)
 */

void __thiscall COperationStatusService::_OnTileInterruptCompleted(
        COperationStatusService *this,
        struct IOperationStatusTilePriv *a2)
{
  int *v3; // ebx
  char v4; // al
  int v5; // ebx
  signed int i; // esi
  _DWORD *ItemPtr; // eax
  unsigned int *v8; // eax
  char v9; // [esp+Bh] [ebp-9h]
  unsigned int v10; // [esp+Ch] [ebp-8h] BYREF

  if ( (*(int (__thiscall **)(_DWORD, struct IOperationStatusTilePriv *, unsigned int *))(*(_DWORD *)a2 + 36))(
         *(_DWORD *)(*(_DWORD *)a2 + 36),
         a2,
         &v10) >= 0 )
  {
    v3 = (int *)*((_DWORD *)this + 28);
    v4 = 0;
    v9 = 0;
    if ( v3 )
      v5 = *v3;
    else
      v5 = 0;
    for ( i = 0; i < v5; ++i )
    {
      if ( v4 )
        break;
      ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 28), i);
      if ( ItemPtr && *ItemPtr == v10 )
      {
        DSA_DeleteItem(*((HDSA *)this + 28), i);
        v4 = 1;
        v9 = 1;
        if ( i )
        {
          *((_BYTE *)this + 138) = 0;
          continue;
        }
        if ( !*((_BYTE *)this + 138) || v5 <= 1 )
          continue;
        v8 = (unsigned int *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 28), 0);
        COperationStatusService::_ScrollWindowToTile(this, *v8);
      }
      v4 = v9;
    }
    COperationStatusService::_AlertTileTimeRemainingCalculation(this, i);
  }
}
