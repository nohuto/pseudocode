/*
 * XREFs of ?ShutdownServices@CSearchSuggestionsService@@UAGJPAUIProfferService@@@Z @ 0x10358AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CSearchSuggestionsService::ShutdownServices(CSearchSuggestionsService *this, struct IProfferService *a2)
{
  int result; // eax

  result = 0;
  if ( *((_DWORD *)this + 4) )
  {
    result = ((int (__thiscall *)(HRESULT (__stdcall *)(IProfferService *, DWORD), struct IProfferService *, _DWORD))a2->lpVtbl->RevokeService)(
               a2->lpVtbl->RevokeService,
               a2,
               *((_DWORD *)this + 4));
    *((_DWORD *)this + 4) = 0;
  }
  return result;
}
