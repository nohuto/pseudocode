/*
 * XREFs of ?GetCachedFileUpdateMode@CFilePickerController@@UAGJPAW4CACHED_FILE_UPDATE_MODE@@@Z @ 0x100D2550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFilePickerController::GetCachedFileUpdateMode(
        CFilePickerController *this,
        enum CACHED_FILE_UPDATE_MODE *a2)
{
  *(_DWORD *)a2 = *(_DWORD *)(*((_DWORD *)this + 38) + 76);
  return 0;
}
