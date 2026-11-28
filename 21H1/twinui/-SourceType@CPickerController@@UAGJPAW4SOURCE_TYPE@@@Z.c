/*
 * XREFs of ?SourceType@CPickerController@@UAGJPAW4SOURCE_TYPE@@@Z @ 0x100D2460
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPickerController::SourceType(CPickerController *this, enum SOURCE_TYPE *a2)
{
  *(_DWORD *)a2 = *(_DWORD *)(*((_DWORD *)this + 26) + 112);
  return 0;
}
