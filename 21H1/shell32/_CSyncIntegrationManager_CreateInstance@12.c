/*
 * XREFs of _CSyncIntegrationManager_CreateInstance@12 @ 0x698CA210
 * Callers:
 *     _lambda_197dd5c001f45ef6b692db8215523abe_::operator() @ 0x698D2F08 (_lambda_197dd5c001f45ef6b692db8215523abe_--operator().c)
 *     ?_QueueChange@CCacheEntry@SyncStatus@Shell@Windows@@AAEXXZ @ 0x69CFC12C (-_QueueChange@CCacheEntry@SyncStatus@Shell@Windows@@AAEXXZ.c)
 *     ?OnSyncStatusChange@CSyncStatusProviderInfo@@UAGJPAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PAUIPropertyStore@@@Z @ 0x69CFC460 (-OnSyncStatusChange@CSyncStatusProviderInfo@@UAGJPAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$MakeAndInitialize@VCSyncIntegrationManager@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCSyncIntegrationManager@@@Z @ 0x698D2F4D (--$MakeAndInitialize@VCSyncIntegrationManager@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCSyncIntegr.c)
 *     ?Lock@CCritSecDelayInitBase@@QAE?AUAutoLock@1@XZ @ 0x6996D616 (-Lock@CCritSecDelayInitBase@@QAE-AUAutoLock@1@XZ.c)
 *     ??1AutoLock@CCritSecDelayInitBase@@QAE@XZ @ 0x699702D1 (--1AutoLock@CCritSecDelayInitBase@@QAE@XZ.c)
 */

int __stdcall CSyncIntegrationManager_CreateInstance(int a1, unsigned int a2, _DWORD *a3)
{
  int v3; // esi
  _DWORD **v4; // ecx
  _BYTE v6[4]; // [esp+8h] [ebp-4h] BYREF

  *a3 = 0;
  CCritSecDelayInitBase::Lock(&unk_69D461B4, v6);
  v3 = -2147020579;
  if ( !byte_69D44914 )
  {
    v4 = (_DWORD **)dword_69D457C0;
    if ( !dword_69D457C0 )
    {
      v3 = Microsoft::WRL::Details::MakeAndInitialize<CSyncIntegrationManager,CSyncIntegrationManager,>();
      if ( v3 < 0 )
        goto LABEL_4;
      v4 = (_DWORD **)dword_69D457C0;
    }
    v3 = ((int (__thiscall *)(_DWORD, _DWORD **, unsigned int, _DWORD *))**v4)(**v4, v4, a2, a3);
  }
LABEL_4:
  CCritSecDelayInitBase::AutoLock::~AutoLock((CCritSecDelayInitBase::AutoLock *)v6);
  return v3;
}
