/*
 * XREFs of ?StringCchVPrintfExW@@YGJPAGIPAPAGPAIKPBGPAD@Z @ 0x69988052
 * Callers:
 *     ??$str_vprintf_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@YGJAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@1@PBGAAPAD@Z @ 0x699879B5 (--$str_vprintf_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTas.c)
 * Callees:
 *     StringVPrintfWorkerW_0 @ 0x699880C9 (StringVPrintfWorkerW_0.c)
 */

HRESULT __userpurge StringCchVPrintfExW@<eax>(
        int a1@<edx>,
        _WORD *a2@<ecx>,
        unsigned __int16 *a3,
        unsigned int a4,
        unsigned __int16 **a5,
        size_t cchDest,
        const unsigned __int16 *a7,
        char *a8)
{
  HRESULT result; // eax
  size_t *v11; // [esp+0h] [ebp-10h]
  const wchar_t *v12; // [esp+4h] [ebp-Ch]
  va_list v13; // [esp+8h] [ebp-8h]
  wchar_t pszDest[2]; // [esp+Ch] [ebp-4h] BYREF

  result = 0;
  if ( a1 <= 0 )
    result = -2147024809;
  if ( result < 0 )
  {
    if ( !a1 )
      return result;
    goto LABEL_11;
  }
  result = 0;
  if ( !a1 )
  {
    if ( *(_WORD *)cchDest )
      return a2 != 0 ? -2147024774 : -2147024809;
    return result;
  }
  *(_DWORD *)pszDest = 0;
  result = StringVPrintfWorkerW_0(pszDest, cchDest, v11, v12, v13);
  if ( result < 0 && (a1 & 0x7FFFFFFF) != 0 )
LABEL_11:
    *a2 = 0;
  return result;
}
