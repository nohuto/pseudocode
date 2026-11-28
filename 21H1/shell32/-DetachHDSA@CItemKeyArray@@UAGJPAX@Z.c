/*
 * XREFs of ?DetachHDSA@CItemKeyArray@@UAGJPAX@Z @ 0x69AC3190
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CItemKeyArray::DetachHDSA(CItemKeyArray *this, _DWORD *a2)
{
  int v2; // eax

  v2 = *((_DWORD *)this + 2);
  *((_DWORD *)this + 2) = 0;
  *a2 = v2;
  return v2 != 0 ? 0 : -2147467259;
}
