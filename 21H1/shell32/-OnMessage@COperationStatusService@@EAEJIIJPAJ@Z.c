/*
 * XREFs of ?OnMessage@COperationStatusService@@EAEJIIJPAJ@Z @ 0x69B1F9C0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnDPIChanged@COperationStatusService@@AAEXJ@Z @ 0x69B1E7DE (-OnDPIChanged@COperationStatusService@@AAEXJ@Z.c)
 *     ?_OnExitSizeMove@COperationStatusService@@AAEXXZ @ 0x69B278B0 (-_OnExitSizeMove@COperationStatusService@@AAEXXZ.c)
 *     ?_OnGetMinMaxInfo@COperationStatusService@@AAEXPAUtagMINMAXINFO@@@Z @ 0x69B27921 (-_OnGetMinMaxInfo@COperationStatusService@@AAEXPAUtagMINMAXINFO@@@Z.c)
 *     ?_OnLifetimeGuardedMessage@COperationStatusService@@AAEJIIJPAJ@Z @ 0x69B279A0 (-_OnLifetimeGuardedMessage@COperationStatusService@@AAEJIIJPAJ@Z.c)
 *     ?_OnNCHitTest@COperationStatusService@@AAEJJ@Z @ 0x69B27A7F (-_OnNCHitTest@COperationStatusService@@AAEJJ@Z.c)
 *     ?_OnSizing@COperationStatusService@@AAEXPAUtagRECT@@@Z @ 0x69B280B1 (-_OnSizing@COperationStatusService@@AAEXPAUtagRECT@@@Z.c)
 */

int __thiscall COperationStatusService::OnMessage(
        COperationStatusService *this,
        unsigned int a2,
        unsigned int a3,
        struct tagMINMAXINFO *a4,
        int *a5)
{
  int v5; // ebx

  v5 = 1;
  *a5 = 0;
  if ( a2 <= 0x218 )
  {
    if ( a2 != 536 && a2 != 2 && a2 != 16 )
    {
      if ( a2 == 36 )
      {
        COperationStatusService::_OnGetMinMaxInfo(this, a4);
        return v5;
      }
      if ( a2 == 132 )
      {
        *a5 = COperationStatusService::_OnNCHitTest(this, (int)a4);
        return 0;
      }
      if ( a2 != 275 )
      {
        if ( a2 == 532 && a4 )
          COperationStatusService::_OnSizing(this, (struct tagRECT *)a4);
        return v5;
      }
    }
    return COperationStatusService::_OnLifetimeGuardedMessage(this, a2, a3, (unsigned int)a4, a5);
  }
  switch ( a2 )
  {
    case 0x231u:
      *((_BYTE *)this + 136) = 1;
      return v5;
    case 0x232u:
      COperationStatusService::_OnExitSizeMove(this);
      return v5;
    case 0x2B1u:
      return COperationStatusService::_OnLifetimeGuardedMessage(this, a2, a3, (unsigned int)a4, a5);
    case 0x2E0u:
      COperationStatusService::OnDPIChanged(this, &a4->ptReserved.x);
      return v5;
  }
  if ( a2 > 0x7FFF && a2 <= 0x8001 )
    return COperationStatusService::_OnLifetimeGuardedMessage(this, a2, a3, (unsigned int)a4, a5);
  return v5;
}
