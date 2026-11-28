/*
 * XREFs of ?_OnTileInterrupted@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180334228
 * Callers:
 *     ?NotifyTileInterrupted@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180326790 (-NotifyTileInterrupted@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     DSA_InsertItem @ 0x1800AE6A0 (DSA_InsertItem.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_AlertTileTimeRemainingCalculation@COperationStatusService@@AEAAXXZ @ 0x18032C19C (-_AlertTileTimeRemainingCalculation@COperationStatusService@@AEAAXXZ.c)
 *     ?_ScrollWindowToTile@COperationStatusService@@AEAAXK@Z @ 0x180336124 (-_ScrollWindowToTile@COperationStatusService@@AEAAXK@Z.c)
 */

void __fastcall COperationStatusService::_OnTileInterrupted(
        COperationStatusService *this,
        struct IOperationStatusTilePriv *a2)
{
  struct _DSA *v3; // rcx
  int v4; // eax
  unsigned int v5; // edx
  unsigned int pitem; // [rsp+20h] [rbp-18h] BYREF

  if ( (*(int (__fastcall **)(struct IOperationStatusTilePriv *, unsigned int *))(*(_QWORD *)a2 + 72LL))(a2, &pitem) >= 0 )
  {
    v3 = (struct _DSA *)*((_QWORD *)this + 26);
    if ( v3 )
      v4 = *(_DWORD *)v3;
    else
      v4 = 0;
    if ( !v4 )
    {
      v5 = pitem;
      *((_BYTE *)this + 246) = 1;
      COperationStatusService::_ScrollWindowToTile(this, v5);
      v3 = (struct _DSA *)*((_QWORD *)this + 26);
    }
    DSA_InsertItem(v3, 0x7FFFFFFF, &pitem);
    COperationStatusService::_AlertTileTimeRemainingCalculation(this);
  }
}
