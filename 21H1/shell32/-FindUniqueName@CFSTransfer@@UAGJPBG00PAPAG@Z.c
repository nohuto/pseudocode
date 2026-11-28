/*
 * XREFs of ?FindUniqueName@CFSTransfer@@UAGJPBG00PAPAG@Z @ 0x69C13CE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FindUniqueName@CFSTransfer@@AAEJPBG000PAPAG@Z @ 0x69C17AB1 (-_FindUniqueName@CFSTransfer@@AAEJPBG000PAPAG@Z.c)
 */

int __stdcall CFSTransfer::FindUniqueName(
        const unsigned __int16 **this,
        const unsigned __int16 *pszStart,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int16 **a5)
{
  *a5 = 0;
  if ( this[24] )
    return CFSTransfer::_FindUniqueName((CFSTransfer *)(this - 3), this[24], pszStart, a3, a4, a5);
  else
    return -2147467259;
}
