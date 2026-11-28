/*
 * XREFs of ?_GetRoot@CRegSupportBuf@@MAEPBGPAGK@Z @ 0x69C65540
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 */

unsigned __int16 *__thiscall CRegSupportBuf::_GetRoot(CRegSupportBuf *this, unsigned __int16 *a2, unsigned int a3)
{
  int v3; // esi
  unsigned int v5; // [esp+0h] [ebp-4h]
  const unsigned __int16 *savedregs; // [esp+4h] [ebp+0h]

  v3 = 0;
  if ( StringCchCopyW(a3, (char *)a2, (unsigned __int16 *)this + 14, v5, savedregs) >= 0 )
    return a2;
  return (unsigned __int16 *)v3;
}
