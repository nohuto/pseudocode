/*
 * XREFs of _StringCchCatW@12 @ 0x69A1936B
 * Callers:
 *     _PifMgr_OpenProperties@16 @ 0x69A187C0 (_PifMgr_OpenProperties@16.c)
 *     _SheChangeDirExW@4 @ 0x69A1AF30 (_SheChangeDirExW@4.c)
 *     _BuildEnvironmentPath@12 @ 0x69A1BB55 (_BuildEnvironmentPath@12.c)
 * Callees:
 *     StringCopyWorkerW_4 @ 0x69A193B9 (StringCopyWorkerW_4.c)
 *     StringLengthWorkerW_2 @ 0x69A19409 (StringLengthWorkerW_2.c)
 */

// local variable allocation has failed, the output may be wrong!
HRESULT __stdcall StringCchCatW(STRSAFE_LPWSTR pszDest, size_t cchDest, STRSAFE_LPCWSTR pszSrc)
{
  int v3; // edx
  HRESULT result; // eax
  wchar_t *v5; // ecx
  size_t v6; // [esp+0h] [ebp-Ch]
  size_t *v7; // [esp+0h] [ebp-Ch]
  const wchar_t *v8; // [esp+4h] [ebp-8h]
  size_t psz; // [esp+8h] [ebp-4h] OVERLAPPED BYREF

  result = 0;
  if ( v3 <= 0 )
    result = -2147024809;
  if ( result >= 0 )
  {
    result = StringLengthWorkerW_2((STRSAFE_PCNZWCH)&psz, v6, (size_t *)psz);
    if ( result >= 0 )
      return StringCopyWorkerW_4(v5, __PAIR64__((unsigned int)v5, (unsigned int)pszDest), v7, v8, psz);
  }
  return result;
}
