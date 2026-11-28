/*
 * XREFs of ?_CompareModuleEntry@CDUIViewFrame@@CGHPBUMODULEENTRY@@0J@Z @ 0x698BB7FF
 * Callers:
 *     ?Search@?$CDSA_Base@UMODULEENTRY@@@@QBEHPBUMODULEENTRY@@HP6GH00J@ZJI@Z @ 0x698BB7B6 (-Search@-$CDSA_Base@UMODULEENTRY@@@@QBEHPBUMODULEENTRY@@HP6GH00J@ZJI@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CDUIViewFrame::_CompareModuleEntry(const struct MODULEENTRY *a1, const struct MODULEENTRY *a2, int a3)
{
  int v3; // ecx

  v3 = 1;
  if ( *(_WORD *)a1->dwSize && *(_WORD *)a2->dwSize )
    return StrCmpICW((LPCWSTR)a1->dwSize, (LPCWSTR)a2->dwSize);
  return v3;
}
