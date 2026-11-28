/*
 * XREFs of ?_GetHandlerQuerySource@CAutoplayHandler@@AAEJPAPAUIQuerySource@@PAPAUHKEY__@@@Z @ 0x69B5251B
 * Callers:
 *     ?InitializeStatic@CAutoplayHandler@@UAGJPBG@Z @ 0x69B4FCB0 (-InitializeStatic@CAutoplayHandler@@UAGJPBG@Z.c)
 *     ?QueryDynamicInfo@CAutoplayHandler@@UAGJPBGKPAPAGPAH@Z @ 0x69B506F0 (-QueryDynamicInfo@CAutoplayHandler@@UAGJPBGKPAPAGPAH@Z.c)
 * Callees:
 *     ?_GetHandlerQuerySourceEx@CAutoplayHandler@@AAEJPAUHKEY__@@PAPAUIQuerySource@@@Z @ 0x69B52565 (-_GetHandlerQuerySourceEx@CAutoplayHandler@@AAEJPAUHKEY__@@PAPAUIQuerySource@@@Z.c)
 */

int __thiscall CAutoplayHandler::_GetHandlerQuerySource(CAutoplayHandler *this, struct IQuerySource **a2, HKEY *a3)
{
  int v3; // edi
  int result; // eax

  v3 = -2147483647;
  result = CAutoplayHandler::_GetHandlerQuerySourceEx(this, HKEY_CURRENT_USER, a2);
  if ( result < 0 )
  {
    v3 = -2147483646;
    result = CAutoplayHandler::_GetHandlerQuerySourceEx(this, HKEY_LOCAL_MACHINE, a2);
    if ( result < 0 )
      return result;
  }
  else
  {
    *((_DWORD *)this + 33) = 1;
  }
  if ( a3 )
    *a3 = (HKEY)v3;
  return result;
}
