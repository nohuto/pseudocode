/*
 * XREFs of ?GetUIStatus@CFilePickerController@@UAGJPAW4UISTATUS@@@Z @ 0x10332070
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFilePickerController::GetUIStatus(CFilePickerController *this, enum UISTATUS *a2)
{
  if ( *(_DWORD *)(*((_DWORD *)this + 38) + 72) )
  {
    if ( *((_BYTE *)this + 173) )
      *(_DWORD *)a2 = (*((_BYTE *)this + 174) != 0) + 2;
    else
      *(_DWORD *)a2 = 1;
  }
  else
  {
    *(_DWORD *)a2 = 0;
  }
  return 0;
}
