/*
 * XREFs of PathIsExe @ 0x1800307E0
 * Callers:
 *     sub_1800F52AC @ 0x1800F52AC (sub_1800F52AC.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall PathIsExe(PCWSTR pszPath)
{
  const WCHAR *v1; // rdi
  BOOL v2; // ebx
  const WCHAR *ExtensionW; // rsi
  __int64 v4; // rax

  v1 = L".cmd";
  v2 = 0;
  ExtensionW = PathFindExtensionW(pszPath);
  while ( lstrcmpiW(ExtensionW, v1) )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( v1[v4] );
    v1 += v4 + 1;
    if ( !*v1 )
      return v2;
  }
  return 1;
}
