/*
 * XREFs of ?_VerQueryValue@CVersionPropertyStore@@AAEJPBGHPAPAXPAI@Z @ 0x69967483
 * Callers:
 *     ?GetValue@CVersionPropertyStore@@UAGJABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69926D20 (-GetValue@CVersionPropertyStore@@UAGJABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall CVersionPropertyStore::_VerQueryValue(
        CVersionPropertyStore *this,
        LPCWSTR lpSubBlock,
        int a3,
        LPVOID *lplpBuffer,
        unsigned int *puLen)
{
  const void *v5; // eax
  int v6; // esi

  v5 = (const void *)*((_DWORD *)this + 5);
  v6 = -2147467259;
  if ( v5 )
  {
    if ( a3 )
      v5 = (const void *)*((_DWORD *)this + 6);
    return !VerQueryValueW(v5, lpSubBlock, lplpBuffer, puLen) ? 0x80004005 : 0;
  }
  return v6;
}
