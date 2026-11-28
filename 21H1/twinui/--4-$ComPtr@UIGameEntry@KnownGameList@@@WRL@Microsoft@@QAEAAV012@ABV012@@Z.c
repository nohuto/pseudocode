/*
 * XREFs of ??4?$ComPtr@UIGameEntry@KnownGameList@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x101E105C
 * Callers:
 *     ?GetGameEntryByIdentifier@CQueryKnownGameList@@AAEJPBGKPAPAUIGameEntry@KnownGameList@@@Z @ 0x100B5800 (-GetGameEntryByIdentifier@CQueryKnownGameList@@AAEJPBGKPAPAUIGameEntry@KnownGameList@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIGameEntry@KnownGameList@@@WRL@Microsoft@@IAEKXZ @ 0x100AB118 (-InternalRelease@-$ComPtr@UIGameEntry@KnownGameList@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int *__thiscall Microsoft::WRL::ComPtr<KnownGameList::IGameEntry>::operator=(int *this, int *a2)
{
  int v3; // eax
  int v4; // esi
  int v6; // [esp+8h] [ebp-4h] BYREF

  v3 = *this;
  v4 = *a2;
  if ( *this != *a2 )
  {
    if ( v4 )
    {
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 4))(*(_DWORD *)(*(_DWORD *)v4 + 4), v4);
      v3 = *this;
    }
    v6 = v3;
    *this = v4;
    Microsoft::WRL::ComPtr<KnownGameList::IGameEntry>::InternalRelease(&v6);
  }
  return this;
}
