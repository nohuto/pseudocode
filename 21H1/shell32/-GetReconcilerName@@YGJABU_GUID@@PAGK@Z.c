/*
 * XREFs of ?GetReconcilerName@@YGJABU_GUID@@PAGK@Z @ 0x69CBF4A3
 * Callers:
 *     ?_InitResolveWith@CConflictResolutionDlg@@AAEJXZ @ 0x69BF9D21 (-_InitResolveWith@CConflictResolutionDlg@@AAEJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge GetReconcilerName@<eax>(
        void *a1@<edx>,
        const GUID *a2@<ecx>,
        va_list a3@<edi>,
        const struct _GUID *a4,
        unsigned __int16 *a5,
        unsigned int a6)
{
  int result; // eax
  DWORD pcbData; // [esp+4h] [ebp-B4h] BYREF
  WCHAR pszSubKey[46]; // [esp+8h] [ebp-B0h] BYREF
  OLECHAR sz[40]; // [esp+64h] [ebp-54h] BYREF

  if ( !StringFromGUID2(a2, sz, 39) )
    return -2147467259;
  result = StringCchPrintfW(a3, pszSubKey, 46, L"CLSID\\%s", sz);
  if ( result >= 0 )
  {
    pcbData = 520;
    result = SHRegGetValueW(HKEY_CLASSES_ROOT, pszSubKey, 0, 2, 0, a1, &pcbData);
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
