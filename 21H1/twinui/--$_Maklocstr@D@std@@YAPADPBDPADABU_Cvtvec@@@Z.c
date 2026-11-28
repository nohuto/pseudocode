/*
 * XREFs of ??$_Maklocstr@D@std@@YAPADPBDPADABU_Cvtvec@@@Z @ 0x1024EF2E
 * Callers:
 *     ?_Init@?$numpunct@G@std@@IAEXABV_Locinfo@2@_N@Z @ 0x10255727 (-_Init@-$numpunct@G@std@@IAEXABV_Locinfo@2@_N@Z.c)
 * Callees:
 *     ??_U@YAPAXI@Z @ 0x1012763F (--_U@YAPAXI@Z.c)
 */

_BYTE *__cdecl std::_Maklocstr<char>(const char *a1)
{
  const char *v1; // esi
  unsigned int v2; // kr00_4
  unsigned int v3; // edi
  _BYTE *result; // eax

  v1 = a1;
  v2 = strlen(a1);
  v3 = v2 + 1;
  result = operator new[](v2 + 1);
  if ( v2 != -1 )
  {
    do
    {
      v1[result - a1] = *v1;
      ++v1;
      --v3;
    }
    while ( v3 );
  }
  return result;
}
