/*
 * XREFs of ?_OnLifetimeGuardedMessage@COperationStatusService@@AAEJIIJPAJ@Z @ 0x69B279A0
 * Callers:
 *     ?OnMessage@COperationStatusService@@EAEJIIJPAJ@Z @ 0x69B1F9C0 (-OnMessage@COperationStatusService@@EAEJIIJPAJ@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetStatusTile@COperationStatusService@@UAGJKABU_GUID@@PAPAX@Z @ 0x69B1D800 (-GetStatusTile@COperationStatusService@@UAGJKABU_GUID@@PAPAX@Z.c)
 *     ?Release@COperationStatusService@@UAGKXZ @ 0x69B21080 (-Release@COperationStatusService@@UAGKXZ.c)
 *     ?_CompleteRemoveStatusTiles@COperationStatusService@@AAEXXZ @ 0x69B22FA6 (-_CompleteRemoveStatusTiles@COperationStatusService@@AAEXXZ.c)
 *     ?_OnClose@COperationStatusService@@AAEXXZ @ 0x69B27825 (-_OnClose@COperationStatusService@@AAEXXZ.c)
 *     ?_OnDestroy@COperationStatusService@@AAEXXZ @ 0x69B27869 (-_OnDestroy@COperationStatusService@@AAEXXZ.c)
 *     ?_OnSuspend@COperationStatusService@@AAEXXZ @ 0x69B28121 (-_OnSuspend@COperationStatusService@@AAEXXZ.c)
 *     ?_OnUnlock@COperationStatusService@@AAEXXZ @ 0x69B284F5 (-_OnUnlock@COperationStatusService@@AAEXXZ.c)
 *     ?_UpdateTiles@COperationStatusService@@AAEXXZ @ 0x69B2C53A (-_UpdateTiles@COperationStatusService@@AAEXXZ.c)
 */

int __userpurge COperationStatusService::_OnLifetimeGuardedMessage@<eax>(
        COperationStatusService *this@<ecx>,
        int a2@<ebx>,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        int *a6)
{
  int v7; // esi
  void *v9[5]; // [esp+14h] [ebp-14h] BYREF

  v7 = 1;
  *a6 = 0;
  _InterlockedIncrement((volatile signed __int32 *)this + 19);
  switch ( a3 )
  {
    case 2u:
      COperationStatusService::_OnDestroy(this);
      break;
    case 0x10u:
      COperationStatusService::_OnClose(this);
      goto LABEL_19;
    case 0x113u:
      if ( a4 == 100 )
        COperationStatusService::_UpdateTiles(this);
      break;
    case 0x218u:
      if ( a4 == 4 )
        COperationStatusService::_OnSuspend(this);
      break;
    case 0x2B1u:
      if ( a4 == 8 )
        COperationStatusService::_OnUnlock(this);
      break;
    case 0x8000u:
      v9[0] = 0;
      v9[4] = 0;
      if ( COperationStatusService::GetStatusTile(
             (COperationStatusService *)((char *)this + 24),
             a5,
             &_GUID_f55e94e4_7bd2_4b07_9729_ea41142376ee,
             v9) >= 0 )
      {
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9[0] + 116))(*(_DWORD *)(*(_DWORD *)v9[0] + 116), v9[0]);
        v7 = 0;
      }
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v9);
      break;
    case 0x8001u:
      COperationStatusService::_CompleteRemoveStatusTiles(this, a2);
LABEL_19:
      v7 = 0;
      break;
  }
  COperationStatusService::Release((COperationStatusService *)((char *)this + 24));
  return v7;
}
