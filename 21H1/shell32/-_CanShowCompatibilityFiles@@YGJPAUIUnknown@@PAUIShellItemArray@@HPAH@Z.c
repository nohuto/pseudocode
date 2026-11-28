/*
 * XREFs of ?_CanShowCompatibilityFiles@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x69A9C3F0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetPathOfFolder@@YGJPAUIUnknown@@PAPAG@Z @ 0x69A9D862 (-_GetPathOfFolder@@YGJPAUIUnknown@@PAPAG@Z.c)
 *     _SHDoFilesExistForVirtualizedFolder@4 @ 0x69CB9C32 (_SHDoFilesExistForVirtualizedFolder@4.c)
 */

int __stdcall _CanShowCompatibilityFiles(struct IUnknown *a1, struct IShellItemArray *a2, int a3, int *a4)
{
  int PathOfFolder; // esi
  struct IUnknown *v6; // [esp+0h] [ebp-10h]
  unsigned __int16 **v7; // [esp+4h] [ebp-Ch]
  WCHAR *pv; // [esp+8h] [ebp-8h]

  *a4 = 2;
  PathOfFolder = _GetPathOfFolder(v6, v7);
  if ( PathOfFolder >= 0 )
  {
    *a4 = SHDoFilesExistForVirtualizedFolder(pv) != 0 ? 0 : 2;
    CoTaskMemFree(pv);
  }
  return PathOfFolder;
}
