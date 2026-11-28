/*
 * XREFs of ?_GetHandlerClsid@CAssocShellVerbElement@@AAEJPAPAG@Z @ 0x69A703C9
 * Callers:
 *     ?_GetHandlerModule@CAssocShellVerbElement@@AAEJPAPAG@Z @ 0x69A703FB (-_GetHandlerModule@CAssocShellVerbElement@@AAEJPAPAG@Z.c)
 *     ?_GetSupportedProtocols@CAssocShellVerbElement@@AAEJPAPAG@Z @ 0x69A70658 (-_GetSupportedProtocols@CAssocShellVerbElement@@AAEJPAPAG@Z.c)
 * Callees:
 *     ?QueryString@CAssocShellVerbElement@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z @ 0x698D5670 (-QueryString@CAssocShellVerbElement@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z.c)
 */

int __thiscall CAssocShellVerbElement::_GetHandlerClsid(CAssocShellVerbElement *this, unsigned __int16 **a2)
{
  char *v2; // esi
  int result; // eax

  v2 = (char *)this + 4;
  result = CAssocShellVerbElement::QueryString((int)this + 4, 38207501, 0, a2);
  if ( result < 0 )
    return CAssocShellVerbElement::QueryString((int)v2, 38207500, 0, a2);
  return result;
}
