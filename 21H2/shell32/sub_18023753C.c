/*
 * XREFs of sub_18023753C @ 0x18023753C
 * Callers:
 *     SHELL32_751 @ 0x18023FE80 (SHELL32_751.c)
 *     sub_180240500 @ 0x180240500 (sub_180240500.c)
 *     sub_180287950 @ 0x180287950 (sub_180287950.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18023753C(
        IUnknown *punk,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        IUnknown *punkSite)
{
  unsigned int v9; // esi

  if ( punkSite )
    IUnknown_SetSite(punk, punkSite);
  CoAllowSetForegroundWindow(punk, 0LL);
  v9 = SHSimulateDrop(punk, a2, a3, 0LL, a5);
  if ( punkSite )
    IUnknown_SetSite(punk, 0LL);
  return v9;
}
