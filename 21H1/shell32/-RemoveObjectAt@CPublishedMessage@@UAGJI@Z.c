/*
 * XREFs of ?RemoveObjectAt@CPublishedMessage@@UAGJI@Z @ 0x69C4E500
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_DeletePtr@8 @ 0x69958190 (_DPA_DeletePtr@8.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 */

int __stdcall CPublishedMessage::RemoveObjectAt(HDPA *this, int i)
{
  int v2; // esi
  PVOID Ptr; // edi
  INT_PTR v5; // [esp-4h] [ebp-10h]

  LODWORD(v5) = i;
  v2 = -2147024809;
  Ptr = g_pfn_DPA_GetPtr(this[7], v5);
  if ( Ptr )
  {
    g_pfn_DPA_DeletePtr(this[7], i);
    (*(void (__thiscall **)(_DWORD, PVOID))(*(_DWORD *)Ptr + 8))(*(_DWORD *)(*(_DWORD *)Ptr + 8), Ptr);
    return 0;
  }
  return v2;
}
