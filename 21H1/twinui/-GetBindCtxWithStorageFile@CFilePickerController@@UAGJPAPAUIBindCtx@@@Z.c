/*
 * XREFs of ?GetBindCtxWithStorageFile@CFilePickerController@@UAGJPAPAUIBindCtx@@@Z @ 0x10330DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z @ 0x100A89F1 (-InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CFilePickerController::GetBindCtxWithStorageFile(CFilePickerController *this, struct IBindCtx **a2)
{
  int v2; // edx

  v2 = -2147023728;
  *a2 = 0;
  if ( **((_DWORD **)this + 38) == 1 && *((_DWORD *)this + 156) )
    return Microsoft::WRL::AgileRef::InternalResolve(
             (CFilePickerController *)((char *)this + 624),
             &_GUID_0000000e_0000_0000_c000_000000000046,
             (void **)a2);
  return v2;
}
