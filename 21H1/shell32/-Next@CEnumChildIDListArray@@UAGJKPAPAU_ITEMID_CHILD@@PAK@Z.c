/*
 * XREFs of ?Next@CEnumChildIDListArray@@UAGJKPAPAU_ITEMID_CHILD@@PAK@Z @ 0x69A41DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 */

int __stdcall CEnumChildIDListArray::Next(
        CEnumChildIDListArray *this,
        unsigned int a2,
        struct _ITEMID_CHILD **a3,
        unsigned int *a4)
{
  int result; // eax
  int v5; // ecx
  unsigned int v6; // esi
  unsigned __int16 *v7; // ecx

  result = 1;
  v5 = *((_DWORD *)this + 3);
  if ( v5 )
  {
    v6 = *((_DWORD *)this + 5);
    if ( v6 < *((_DWORD *)this + 4) )
    {
      v7 = *(unsigned __int16 **)(v5 + 4 * v6);
      *((_DWORD *)this + 5) = v6 + 1;
      result = SHILClone(a3, v7, v6);
    }
  }
  if ( a4 )
    *a4 = result == 0;
  return result;
}
