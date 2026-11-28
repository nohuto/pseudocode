/*
 * XREFs of ?_OnTileInterrupted@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z @ 0x69B28279
 * Callers:
 *     ?NotifyTileInterrupted@COperationStatusService@@UAEXPAUIOperationStatusTilePriv@@@Z @ 0x69B1E320 (-NotifyTileInterrupted@COperationStatusService@@UAEXPAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_InsertItem@12 @ 0x69956800 (_DSA_InsertItem@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_AlertTileTimeRemainingCalculation@COperationStatusService@@AAEXXZ @ 0x69B22305 (-_AlertTileTimeRemainingCalculation@COperationStatusService@@AAEXXZ.c)
 *     ?_ScrollWindowToTile@COperationStatusService@@AAEXK@Z @ 0x69B29985 (-_ScrollWindowToTile@COperationStatusService@@AAEXK@Z.c)
 */

void __thiscall COperationStatusService::_OnTileInterrupted(
        COperationStatusService *this,
        struct IOperationStatusTilePriv *a2)
{
  int (__thiscall *v3)(_DWORD, struct IOperationStatusTilePriv *, unsigned int *); // esi
  struct _DSA *v4; // eax
  int v5; // ecx
  unsigned int v6; // [esp-4h] [ebp-14h]
  unsigned int pitem; // [esp+8h] [ebp-8h] BYREF

  v3 = *(int (__thiscall **)(_DWORD, struct IOperationStatusTilePriv *, unsigned int *))(*(_DWORD *)a2 + 36);
  if ( v3(v3, a2, &pitem) >= 0 )
  {
    v4 = (struct _DSA *)*((_DWORD *)this + 28);
    if ( v4 )
      v5 = *(_DWORD *)v4;
    else
      v5 = 0;
    if ( !v5 )
    {
      v6 = pitem;
      *((_BYTE *)this + 138) = 1;
      COperationStatusService::_ScrollWindowToTile(this, v6);
      v4 = (struct _DSA *)*((_DWORD *)this + 28);
    }
    g_pfn_DSA_InsertItem(v4, 0x7FFFFFFF, &pitem);
    COperationStatusService::_AlertTileTimeRemainingCalculation(this, (unsigned int)v3);
  }
}
