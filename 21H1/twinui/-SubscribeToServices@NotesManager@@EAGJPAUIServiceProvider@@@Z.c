/*
 * XREFs of ?SubscribeToServices@NotesManager@@EAGJPAUIServiceProvider@@@Z @ 0x10108700
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QAEAAV012@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100AB7F7 (--4-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QAEAAV012@P.c)
 *     ?_SubscribeToServicesInner@NotesManager@@AAEJPAUIServiceProvider@@@Z @ 0x10108741 (-_SubscribeToServicesInner@NotesManager@@AAEJPAUIServiceProvider@@@Z.c)
 */

int __stdcall NotesManager::SubscribeToServices(NotesManager *this, struct IServiceProvider *a2)
{
  AcquireSRWLockExclusive((PSRWLOCK)this + 50);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::operator=(
    (int *)this + 51,
    (int)a2);
  if ( this != (NotesManager *)-200 )
    ReleaseSRWLockExclusive((PSRWLOCK)this + 50);
  return NotesManager::_SubscribeToServicesInner((NotesManager *)((char *)this - 36), a2);
}
