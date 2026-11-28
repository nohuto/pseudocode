/*
 * XREFs of ?ShutdownServices@CIconicRepresentationLoader@@UAGJPAUIProfferService@@@Z @ 0x102826D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CIconicRepresentationLoader::ShutdownServices(
        CIconicRepresentationLoader *this,
        struct IProfferService *a2)
{
  int result; // eax

  result = 0;
  if ( *((_DWORD *)this + 15) )
  {
    result = ((int (__thiscall *)(HRESULT (__stdcall *)(IProfferService *, DWORD), struct IProfferService *, _DWORD))a2->lpVtbl->RevokeService)(
               a2->lpVtbl->RevokeService,
               a2,
               *((_DWORD *)this + 15));
    *((_DWORD *)this + 15) = 0;
  }
  return result;
}
