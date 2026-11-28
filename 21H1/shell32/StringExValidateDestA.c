/*
 * XREFs of StringExValidateDestA @ 0x69A1A79A
 * Callers:
 *     _StringCchCopyExA@24 @ 0x69A1A634 (_StringCchCopyExA@24.c)
 *     _StringCchCopyNExA@28 @ 0x69A1A6AF (_StringCchCopyNExA@28.c)
 *     ?StringCchCopyExA@@YGJPADIPBDPAPADPAIK@Z @ 0x69A60675 (-StringCchCopyExA@@YGJPADIPBDPAPADPAIK@Z.c)
 *     ?StringCchCopyNExA@@YGJPADIPBDIPAPADPAIK@Z @ 0x69A606FD (-StringCchCopyNExA@@YGJPADIPBDIPAPADPAIK@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringExValidateDestA(STRSAFE_PCNZCH pszDest, size_t cchDest, const size_t cchMax, DWORD dwFlags)
{
  int v4; // edx
  HRESULT result; // eax

  result = 0;
  if ( v4 <= 0 )
    return -2147024809;
  return result;
}
