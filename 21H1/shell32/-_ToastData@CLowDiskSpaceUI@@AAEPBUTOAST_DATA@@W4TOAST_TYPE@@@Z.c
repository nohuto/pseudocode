/*
 * XREFs of ?_ToastData@CLowDiskSpaceUI@@AAEPBUTOAST_DATA@@W4TOAST_TYPE@@@Z @ 0x69A7D1C2
 * Callers:
 *     ?_DoStorageSenseToast@CLowDiskSpaceUI@@AAEJW4TOAST_TYPE@@@Z @ 0x69A7B78E (-_DoStorageSenseToast@CLowDiskSpaceUI@@AAEJW4TOAST_TYPE@@@Z.c)
 * Callees:
 *     <none>
 */

wchar_t **__stdcall CLowDiskSpaceUI::_ToastData(wchar_t *a1)
{
  wchar_t **result; // eax

  result = (wchar_t **)&dword_69826B60;
  while ( *result != a1 )
  {
    result += 10;
    if ( result == &off_69826C50 )
      return 0;
  }
  return result;
}
