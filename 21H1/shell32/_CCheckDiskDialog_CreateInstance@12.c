/*
 * XREFs of _CCheckDiskDialog_CreateInstance@12 @ 0x69A6C930
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@CCheckDiskDialog@@SGJABU_GUID@@PAPAX@Z @ 0x69A68626 (-CreateInstance@CCheckDiskDialog@@SGJABU_GUID@@PAPAX@Z.c)
 */

HRESULT __stdcall CCheckDiskDialog_CreateInstance(int a1, IID *a2, void **a3)
{
  HRESULT result; // eax

  result = -2147221232;
  *a3 = 0;
  if ( !a1 )
    return CCheckDiskDialog::CreateInstance(a2, a3);
  return result;
}
