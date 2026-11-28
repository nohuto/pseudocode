/*
 * XREFs of ?_IsPermittedNewMenuExtension@@YAHPEBG@Z @ 0x1804EBE34
 * Callers:
 *     ?GetShellNewInfoFromStateRepository@@YAJPEAUNewMenuEntry@@PEAUNEWOBJECTINFO@@PEA_N@Z @ 0x1804E6098 (-GetShellNewInfoFromStateRepository@@YAJPEAUNewMenuEntry@@PEAUNEWOBJECTINFO@@PEA_N@Z.c)
 *     ?_HasShellNew@@YAHPEBGPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x1804EB248 (-_HasShellNew@@YAHPEBGPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _IsPermittedNewMenuExtension(LPCWSTR pszStr1)
{
  unsigned int v3; // edi
  LPCWSTR *v4; // r14
  int v5; // ebp

  if ( *pszStr1 == 46 )
    return 1LL;
  v3 = 0;
  v4 = (LPCWSTR *)off_1805FC928;
  v5 = 0;
  do
  {
    if ( v5 )
      break;
    if ( !StrCmpICW(pszStr1, *v4) )
      v3 = 1;
    v5 = 1;
    ++v4;
  }
  while ( !v3 );
  return v3;
}
