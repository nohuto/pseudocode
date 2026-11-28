/*
 * XREFs of ?SafeIncrementReference@CComSingleThreadModel@ATL@@SGKPAJ@Z @ 0x699965E7
 * Callers:
 *     ?InternalAddRef@?$CComObjectRootEx@VCComSingleThreadModel@ATL@@@ATL@@QAEKXZ @ 0x69B2EA2F (-InternalAddRef@-$CComObjectRootEx@VCComSingleThreadModel@ATL@@@ATL@@QAEKXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall ATL::CComSingleThreadModel::SafeIncrementReference(int *this)
{
  int result; // eax

  if ( *this == 0x7FFFFFFF )
    return 0x7FFFFFFF;
  result = *this + 1;
  *this = result;
  return result;
}
