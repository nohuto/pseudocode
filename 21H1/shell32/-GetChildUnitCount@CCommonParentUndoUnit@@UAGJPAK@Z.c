/*
 * XREFs of ?GetChildUnitCount@CCommonParentUndoUnit@@UAGJPAK@Z @ 0x69AD1D50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CCommonParentUndoUnit::GetChildUnitCount(CCommonParentUndoUnit *this, unsigned int *a2)
{
  unsigned int *v2; // eax
  unsigned int v3; // ecx

  v2 = (unsigned int *)*((_DWORD *)this + 4);
  if ( v2 )
    v3 = *v2;
  else
    v3 = 0;
  *a2 = v3;
  return 0;
}
