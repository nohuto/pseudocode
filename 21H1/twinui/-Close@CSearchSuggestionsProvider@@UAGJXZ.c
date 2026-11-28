/*
 * XREFs of ?Close@CSearchSuggestionsProvider@@UAGJXZ @ 0x103591C0
 * Callers:
 *     ?RuntimeClassInitialize@CSearchSuggestionsProvider@@QAEJXZ @ 0x1035940C (-RuntimeClassInitialize@CSearchSuggestionsProvider@@QAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CSearchSuggestionsProvider::Close(CSearchSuggestionsProvider *this)
{
  if ( *((_DWORD *)this + 4) )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 3) + 48))(
      *(_DWORD *)(**((_DWORD **)this + 3) + 48),
      *((_DWORD *)this + 3),
      *((_DWORD *)this + 4));
    *((_DWORD *)this + 4) = 0;
  }
  if ( *((_DWORD *)this + 3) )
  {
    IUnknown_SetSite(*((IUnknown **)this + 3), 0);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 3);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 14);
  return 0;
}
