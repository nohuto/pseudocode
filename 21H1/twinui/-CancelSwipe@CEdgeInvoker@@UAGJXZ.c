/*
 * XREFs of ?CancelSwipe@CEdgeInvoker@@UAGJXZ @ 0x103D3790
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CEdgeInvoker::CancelSwipe(CEdgeInvoker *this)
{
  if ( *((_BYTE *)this + 24) )
    (*(void (__thiscall **)(char *, _DWORD, _DWORD, _DWORD, int))(*((_DWORD *)this - 5) + 28))(
      (char *)this - 20,
      0,
      0,
      0,
      4);
  return 0;
}
