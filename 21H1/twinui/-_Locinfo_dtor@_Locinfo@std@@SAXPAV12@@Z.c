/*
 * XREFs of ?_Locinfo_dtor@_Locinfo@std@@SAXPAV12@@Z @ 0x101272AC
 * Callers:
 *     ??1_Locinfo@std@@QAE@XZ @ 0x1024F9F0 (--1_Locinfo@std@@QAE@XZ.c)
 * Callees:
 *     <none>
 */

void __cdecl std::_Locinfo::_Locinfo_dtor(const char **a1)
{
  if ( a1[9] )
    _setlocale(0, a1[9]);
}
