/*
 * XREFs of ?GetDirtyFlags@COperationDataProvider@@UAGJPAW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z @ 0x6996EB20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall COperationDataProvider::GetDirtyFlags(
        COperationDataProvider *this,
        enum OPERATION_STATUS_DATA_DIRTY_FLAGS *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 10);
  return 0;
}
