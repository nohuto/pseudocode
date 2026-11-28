/*
 * XREFs of ?_RegisterKeyboardRawInput@CRawInputProvider@@AAEX_N@Z @ 0x103481A5
 * Callers:
 *     ?RegisterForRawInput@CRawInputProvider@@UAGJPAUIUnknown@@W4RAW_INPUT_TYPE@@PAK@Z @ 0x10347AE0 (-RegisterForRawInput@CRawInputProvider@@UAGJPAUIUnknown@@W4RAW_INPUT_TYPE@@PAK@Z.c)
 *     ?UnregisterForRawInput@CRawInputProvider@@UAGJK@Z @ 0x10347C20 (-UnregisterForRawInput@CRawInputProvider@@UAGJK@Z.c)
 * Callees:
 *     ?_RegisterForUsage@CRawInputProvider@@AAEHGGK_N@Z @ 0x1034814E (-_RegisterForUsage@CRawInputProvider@@AAEHGGK_N@Z.c)
 */

void __thiscall CRawInputProvider::_RegisterKeyboardRawInput(CRawInputProvider *this, bool a2)
{
  if ( *((_BYTE *)this + 98) != a2 )
  {
    if ( CRawInputProvider::_RegisterForUsage(this, 1u, 6u, 0, a2) )
      *((_BYTE *)this + 98) = a2;
  }
}
