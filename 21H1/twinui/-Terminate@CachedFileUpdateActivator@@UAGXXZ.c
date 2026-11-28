/*
 * XREFs of ?Terminate@CachedFileUpdateActivator@@UAGXXZ @ 0x1033D470
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __stdcall CachedFileUpdateActivator::Terminate(CachedFileUpdateActivator *this)
{
  int *v1; // edi

  v1 = (int *)((char *)this + 36);
  IUnknown_SetSite(*((IUnknown **)this + 9), 0);
  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)*v1 + 16))(*(_DWORD *)(*(_DWORD *)*v1 + 16), *v1);
  if ( *((_DWORD *)this + 10) )
  {
    DestroyWindow(*((HWND *)this + 10));
    *((_DWORD *)this + 10) = 0;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v1);
}
