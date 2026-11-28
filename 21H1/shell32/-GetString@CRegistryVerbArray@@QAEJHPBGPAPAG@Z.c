/*
 * XREFs of ?GetString@CRegistryVerbArray@@QAEJHPBGPAPAG@Z @ 0x69904922
 * Callers:
 *     ?_IsDefaultVerb@CRegistryVerbsContextMenu@@AAEHI@Z @ 0x6990470E (-_IsDefaultVerb@CRegistryVerbsContextMenu@@AAEHI@Z.c)
 * Callees:
 *     ?IsStateRepoCommand@CRegistryVerbArray@@QAE_NH@Z @ 0x69904970 (-IsStateRepoCommand@CRegistryVerbArray@@QAE_NH@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?SHRegAllocData@@YGJPAUHKEY__@@PBG1HPAPAXPAK@Z @ 0x6995E7F6 (-SHRegAllocData@@YGJPAUHKEY__@@PBG1HPAPAXPAK@Z.c)
 */

int __thiscall CRegistryVerbArray::GetString(
        CRegistryVerbArray *this,
        int i,
        const unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  _DWORD *ItemPtr; // eax
  int result; // eax
  void **v7; // [esp+0h] [ebp-8h]
  unsigned int *v8; // [esp+4h] [ebp-4h]

  *a4 = 0;
  if ( CRegistryVerbArray::IsStateRepoCommand(this, i) )
    return -2147023728;
  ItemPtr = g_pfn_DSA_GetItemPtr(*(HDSA *)this, i);
  result = SHRegAllocData((HKEY)&stru_69840958, 2u, (const unsigned __int16 *)a4, ItemPtr[1], v7, v8);
  if ( result >= 0 )
    return 0;
  return result;
}
