/*
 * XREFs of ?GetHandlerTypeInformation@CAutoplayHandler@@UAGJPAH00@Z @ 0x69B4EB70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAutoplayHandler::GetHandlerTypeInformation(CAutoplayHandler *this, int *a2, int *a3, int *a4)
{
  if ( a2 )
    *a2 = *((_DWORD *)this + 32);
  if ( a3 )
    *a3 = *((_DWORD *)this + 34);
  if ( a4 )
    *a4 = *((_DWORD *)this + 33);
  return 0;
}
