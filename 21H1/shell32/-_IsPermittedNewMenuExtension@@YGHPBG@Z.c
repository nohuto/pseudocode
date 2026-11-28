/*
 * XREFs of ?_IsPermittedNewMenuExtension@@YGHPBG@Z @ 0x69C7BEF8
 * Callers:
 *     ?GetShellNewInfoFromStateRepository@@YGJPAUNewMenuEntry@@PAUNEWOBJECTINFO@@PA_N@Z @ 0x69C7756E (-GetShellNewInfoFromStateRepository@@YGJPAUNewMenuEntry@@PAUNEWOBJECTINFO@@PA_N@Z.c)
 *     ?_HasShellNew@@YGHPBGPAPAUHKEY__@@PAUNEWOBJECTINFO@@@Z @ 0x69C7B4A2 (-_HasShellNew@@YGHPBGPAPAUHKEY__@@PAUNEWOBJECTINFO@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall _IsPermittedNewMenuExtension(const WCHAR *this)
{
  int v3; // esi
  unsigned int v4; // edi

  if ( *this == 46 )
    return 1;
  v3 = 0;
  v4 = 0;
  do
  {
    if ( v4 >= 1 )
      break;
    if ( !StrCmpICW(this, (&off_6982A77C)[v4]) )
      v3 = 1;
    ++v4;
  }
  while ( !v3 );
  return v3;
}
