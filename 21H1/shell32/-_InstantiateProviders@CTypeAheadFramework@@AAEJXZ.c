/*
 * XREFs of ?_InstantiateProviders@CTypeAheadFramework@@AAEJXZ @ 0x69CA9A89
 * Callers:
 *     ?Initialize@CTypeAheadFramework@@UAGJPBG0I@Z @ 0x69CA9180 (-Initialize@CTypeAheadFramework@@UAGJPBG0I@Z.c)
 *     ?SetAppSearchContext@CTypeAheadFramework@@UAGJPBG@Z @ 0x69CA9600 (-SetAppSearchContext@CTypeAheadFramework@@UAGJPBG@Z.c)
 *     ?SetTypeAheadFlags@CTypeAheadFramework@@UAGJW4SEARCH_TYPEAHEAD_FLAGS@@@Z @ 0x69CA96C0 (-SetTypeAheadFlags@CTypeAheadFramework@@UAGJW4SEARCH_TYPEAHEAD_FLAGS@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_CleanUpRunningQueries@CTypeAheadFramework@@AAEXXZ @ 0x69CA97D1 (-_CleanUpRunningQueries@CTypeAheadFramework@@AAEXXZ.c)
 *     _CMockHistoryProvider_CreateInstance@12 @ 0x69CAE890 (_CMockHistoryProvider_CreateInstance@12.c)
 *     _CMockLocalProvider_CreateInstance@12 @ 0x69CAE901 (_CMockLocalProvider_CreateInstance@12.c)
 */

int __thiscall CTypeAheadFramework::_InstantiateProviders(void **this)
{
  void *v2; // ecx
  int v3; // ebx
  void *v4; // ecx
  HRESULT v5; // eax
  HRESULT Instance; // eax
  LPVOID *v8; // [esp-4h] [ebp-10h]
  void **v9; // [esp-4h] [ebp-10h]

  CTypeAheadFramework::_CleanUpRunningQueries(this);
  v2 = this[15];
  v3 = 0;
  if ( v2 )
  {
    this[15] = 0;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  }
  v4 = this[16];
  if ( v4 )
  {
    this[16] = 0;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  if ( ((_BYTE)this[9] & 1) == 0
    || ((v8 = this + 15, !*((_BYTE *)this + 32))
      ? (v5 = CoCreateInstance(
                &CLSID_TypeAheadSearchHistoryProvider,
                0,
                1u,
                &_GUID_9a739bcb_8b06_4a94_9547_9afb9515554e,
                v8))
      : (v5 = CMockHistoryProvider_CreateInstance(v8)),
        (v3 = v5, v5 >= 0)
     && (v3 = (*(int (__thiscall **)(_DWORD, void *, void *, void *, void *))(*(_DWORD *)this[15] + 20))(
                *(_DWORD *)(*(_DWORD *)this[15] + 20),
                this[15],
                this[20],
                this[17],
                this[23]),
         v3 >= 0)) )
  {
    if ( ((_BYTE)this[9] & 2) != 0 )
    {
      v9 = this + 16;
      if ( *((_BYTE *)this + 32) )
        Instance = CMockLocalProvider_CreateInstance(v9);
      else
        Instance = CoCreateInstance(
                     &CLSID_TypeAheadLocalMetadataProvider,
                     0,
                     1u,
                     &_GUID_b2e4eb94_e61f_478b_9fa4_d415cae5a5fd,
                     v9);
      v3 = Instance;
      if ( Instance >= 0 )
        return (*(int (__thiscall **)(_DWORD, void *, void *, char *))(*(_DWORD *)this[16] + 20))(
                 *(_DWORD *)(*(_DWORD *)this[16] + 20),
                 this[16],
                 this[20],
                 (char *)this + 108);
    }
  }
  return v3;
}
