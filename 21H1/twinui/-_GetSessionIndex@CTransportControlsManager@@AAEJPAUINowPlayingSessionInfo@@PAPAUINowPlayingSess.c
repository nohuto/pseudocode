/*
 * XREFs of ?_GetSessionIndex@CTransportControlsManager@@AAEJPAUINowPlayingSessionInfo@@PAPAUINowPlayingSession@@PAKPAI@Z @ 0x103CAAC9
 * Callers:
 *     ?_GetNextCurrentSession@CTransportControlsManager@@AAEJPAPAUINowPlayingSession@@@Z @ 0x103CA97B (-_GetNextCurrentSession@CTransportControlsManager@@AAEJPAPAUINowPlayingSession@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CTransportControlsManager::_GetSessionIndex(
        CTransportControlsManager *this,
        struct INowPlayingSessionInfo *a2,
        struct INowPlayingSession **a3,
        unsigned int *a4,
        unsigned int *a5)
{
  int v5; // esi
  unsigned int v6; // edi
  int v8; // [esp+Ch] [ebp-8h] BYREF
  int v9; // [esp+10h] [ebp-4h] BYREF

  v5 = 0;
  v8 = 0;
  v6 = 0;
  v9 = 0;
  while ( v6 < *a4 )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
    v5 = (*(int (__thiscall **)(_DWORD, struct INowPlayingSession *, int *))(*(_DWORD *)a3[v6] + 36))(
           *(_DWORD *)(*(_DWORD *)a3[v6] + 36),
           a3[v6],
           &v9);
    if ( v5 >= 0 )
    {
      v5 = (*(int (__thiscall **)(_DWORD, struct INowPlayingSessionInfo *, int, int *))(*(_DWORD *)a2 + 20))(
             *(_DWORD *)(*(_DWORD *)a2 + 20),
             a2,
             v9,
             &v8);
      if ( v5 >= 0 )
      {
        if ( v8 )
        {
          *a5 = v6;
          break;
        }
      }
    }
    ++v6;
    if ( v5 < 0 )
      break;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
  return v5;
}
