/*
 * XREFs of ?ShutdownServices@CLayoutManager@@UAGJPAUIProfferService@@@Z @ 0x102C24C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Shutdown@CLayoutManager@@AAEXXZ @ 0x102C268C (-_Shutdown@CLayoutManager@@AAEXXZ.c)
 */

int __stdcall CLayoutManager::ShutdownServices(CLayoutManager *this, struct IProfferService *a2)
{
  int result; // eax

  CLayoutManager::_Shutdown((CLayoutManager *)((char *)this - 48));
  result = ((int (__thiscall *)(HRESULT (__stdcall *)(IProfferService *, DWORD), struct IProfferService *, _DWORD))a2->lpVtbl->RevokeService)(
             a2->lpVtbl->RevokeService,
             a2,
             *((_DWORD *)this + 9));
  if ( result >= 0 )
    *((_DWORD *)this + 9) = 0;
  return result;
}
