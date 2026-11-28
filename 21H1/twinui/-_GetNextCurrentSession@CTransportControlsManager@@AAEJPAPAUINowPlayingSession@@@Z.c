/*
 * XREFs of ?_GetNextCurrentSession@CTransportControlsManager@@AAEJPAPAUINowPlayingSession@@@Z @ 0x103CA97B
 * Callers:
 *     ?OnNextApp@CTransportControlsManager@@QAEJXZ @ 0x103C8931 (-OnNextApp@CTransportControlsManager@@QAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEXXZ @ 0x100ADD98 (-RemoveAll@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$CSimpl.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_GetSessionIndex@CTransportControlsManager@@AAEJPAUINowPlayingSessionInfo@@PAPAUINowPlayingSession@@PAKPAI@Z @ 0x103CAAC9 (-_GetSessionIndex@CTransportControlsManager@@AAEJPAUINowPlayingSessionInfo@@PAPAUINowPlayingSess.c)
 */

int __thiscall CTransportControlsManager::_GetNextCurrentSession(
        CTransportControlsManager *this,
        struct INowPlayingSession **a2)
{
  unsigned int v2; // edi
  int SessionIndex; // ebx
  int v4; // eax
  unsigned int v5; // esi
  CTransportControlsManager *v6; // ecx
  unsigned int v7; // ecx
  struct INowPlayingSession **v8; // ebx
  struct INowPlayingSession *v9; // ecx
  struct INowPlayingSession *v11; // [esp-4h] [ebp-40h]
  struct INowPlayingSession **v12; // [esp+Ch] [ebp-30h] BYREF
  unsigned int v13; // [esp+10h] [ebp-2Ch]
  int v14; // [esp+14h] [ebp-28h]
  unsigned int v15; // [esp+18h] [ebp-24h]
  unsigned int v16; // [esp+1Ch] [ebp-20h]
  struct INowPlayingSession **v17; // [esp+20h] [ebp-1Ch]
  unsigned int v18; // [esp+24h] [ebp-18h] BYREF
  int v19; // [esp+28h] [ebp-14h]
  struct INowPlayingSession **v20; // [esp+2Ch] [ebp-10h] BYREF
  struct INowPlayingSessionInfo *v21; // [esp+30h] [ebp-Ch] BYREF
  unsigned int v22[2]; // [esp+34h] [ebp-8h] BYREF

  v2 = 0;
  v18 = (unsigned int)this;
  *a2 = 0;
  SessionIndex = 0;
  v4 = *((_DWORD *)this + 3);
  if ( v4 )
  {
    v22[0] = 0;
    SessionIndex = (*(int (__thiscall **)(_DWORD, int, unsigned int *, struct INowPlayingSession ***))(*(_DWORD *)v4 + 28))(
                     *(_DWORD *)(*(_DWORD *)v4 + 28),
                     v4,
                     v22,
                     &v20);
    v19 = SessionIndex;
    if ( SessionIndex >= 0 )
    {
      v5 = v22[0];
      v12 = 0;
      v13 = 0;
      v14 = 0;
      v15 = 0;
      v16 = v22[0];
      v17 = v20;
      CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)&v12);
      v12 = v17;
      v13 = v5;
      v15 = v5;
      v18 = *(_DWORD *)(v18 + 16);
      if ( v18 && v22[0] > 1 )
      {
        v21 = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v21);
        SessionIndex = (*(int (__thiscall **)(_DWORD, unsigned int, struct INowPlayingSessionInfo **))(*(_DWORD *)v18 + 36))(
                         *(_DWORD *)(*(_DWORD *)v18 + 36),
                         v18,
                         &v21);
        v19 = SessionIndex;
        if ( SessionIndex >= 0 )
        {
          v18 = 0;
          SessionIndex = CTransportControlsManager::_GetSessionIndex(v6, v21, v20, v22, &v18);
          v19 = SessionIndex;
          if ( SessionIndex >= 0 )
          {
            v7 = v18 + 1;
            if ( v18 >= v22[0] - 1 )
              v7 = 0;
            v11 = v20[v7];
            *a2 = v11;
            (*(void (__thiscall **)(_DWORD, struct INowPlayingSession *))(*(_DWORD *)v11 + 4))(
              *(_DWORD *)(*(_DWORD *)v11 + 4),
              v11);
          }
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v21);
        v5 = v16;
      }
      if ( v5 )
      {
        v8 = v17;
        do
        {
          v9 = v8[v2];
          if ( v9 )
          {
            (*(void (__thiscall **)(_DWORD, struct INowPlayingSession *))(*(_DWORD *)v9 + 8))(
              *(_DWORD *)(*(_DWORD *)v9 + 8),
              v8[v2]);
            v5 = v16;
          }
          ++v2;
        }
        while ( v2 < v5 );
        SessionIndex = v19;
      }
      CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)&v12);
      CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)&v12);
    }
  }
  return SessionIndex;
}
