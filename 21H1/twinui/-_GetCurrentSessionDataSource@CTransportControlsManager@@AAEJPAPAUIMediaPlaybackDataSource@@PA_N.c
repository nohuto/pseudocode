/*
 * XREFs of ?_GetCurrentSessionDataSource@CTransportControlsManager@@AAEJPAPAUIMediaPlaybackDataSource@@PA_N@Z @ 0x103CA664
 * Callers:
 *     ?_GetCapabilities@CTransportControlsManager@@AAEJPAW4MediaPlaybackCapabilities@@@Z @ 0x103CA4FF (-_GetCapabilities@CTransportControlsManager@@AAEJPAW4MediaPlaybackCapabilities@@@Z.c)
 *     ?_RefreshAll@CTransportControlsManager@@AAEJ_N@Z @ 0x103CAC85 (-_RefreshAll@CTransportControlsManager@@AAEJ_N@Z.c)
 *     ?_SendAppCommand@CTransportControlsManager@@AAEJW4MediaPlaybackCommands@@@Z @ 0x103CAFEB (-_SendAppCommand@CTransportControlsManager@@AAEJW4MediaPlaybackCommands@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CTransportControlsManager::_GetCurrentSessionDataSource(
        CTransportControlsManager *this,
        struct IMediaPlaybackDataSource **a2,
        bool *a3)
{
  int v4; // ecx
  int v5; // edi
  HRESULT v6; // eax
  void *v7; // esi
  int v9; // [esp+Ch] [ebp-8h] BYREF
  LPVOID ppv; // [esp+10h] [ebp-4h] BYREF

  *a2 = 0;
  *a3 = 0;
  v4 = *((_DWORD *)this + 22);
  if ( !v4
    || (v5 = (*(int (__thiscall **)(_DWORD, int, GUID *, GUID *, struct IMediaPlaybackDataSource **))(*(_DWORD *)v4 + 12))(
               *(_DWORD *)(*(_DWORD *)v4 + 12),
               v4,
               &_GUID_0f4521be_a0b8_4116_b3b1_bfecebaeebe6,
               &_GUID_0f4521be_a0b8_4116_b3b1_bfecebaeebe6,
               a2),
        *a3 = v5 >= 0,
        v5 < 0) )
  {
    ppv = 0;
    if ( *((_DWORD *)this + 3) )
    {
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
      v7 = (void *)*((_DWORD *)this + 3);
      if ( v7 )
      {
        (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v7 + 4))(
          *(_DWORD *)(*(_DWORD *)v7 + 4),
          *((_DWORD *)this + 3));
        v7 = (void *)*((_DWORD *)this + 3);
      }
      ppv = v7;
      v5 = 0;
    }
    else
    {
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
      v6 = CoCreateInstance(
             &_GUID_bcbb9860_c012_4ad7_a938_6e337ae6aba5,
             0,
             4u,
             &_GUID_3b6a7908_ce07_4ba9_878c_6e4a15db5e5b,
             &ppv);
      v7 = ppv;
      v5 = v6;
    }
    if ( v5 >= 0 )
    {
      v9 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
      v5 = (*(int (__thiscall **)(_DWORD, void *, int *))(*(_DWORD *)v7 + 16))(*(_DWORD *)(*(_DWORD *)v7 + 16), v7, &v9);
      if ( v5 >= 0 )
        v5 = (*(int (__thiscall **)(_DWORD, int, struct IMediaPlaybackDataSource **))(*(_DWORD *)v9 + 44))(
               *(_DWORD *)(*(_DWORD *)v9 + 44),
               v9,
               a2);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  }
  return v5;
}
