/*
 * XREFs of sub_1800351D0 @ 0x1800351D0
 * Callers:
 *     sub_18002ED8C @ 0x18002ED8C (sub_18002ED8C.c)
 *     SHELL32_906 @ 0x180034600 (SHELL32_906.c)
 *     sub_180034CCC @ 0x180034CCC (sub_180034CCC.c)
 *     sub_180034E80 @ 0x180034E80 (sub_180034E80.c)
 *     sub_180035020 @ 0x180035020 (sub_180035020.c)
 *     sub_18009C4C0 @ 0x18009C4C0 (sub_18009C4C0.c)
 *     sub_18009EE20 @ 0x18009EE20 (sub_18009EE20.c)
 *     sub_1802390B0 @ 0x1802390B0 (sub_1802390B0.c)
 *     sub_180540E0C @ 0x180540E0C (sub_180540E0C.c)
 * Callees:
 *     sub_180035248 @ 0x180035248 (sub_180035248.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_1800351D0(DWORD a1, IUnknown *a2)
{
  int v3; // edi
  LPVOID lpMem; // [rsp+40h] [rbp+18h]

  v3 = 1;
  if ( a1 != -1 )
  {
    v3 = sub_180035248(a1);
    if ( v3 < 0 )
    {
      return 1;
    }
    else
    {
      IUnknown_Set((IUnknown **)lpMem + 4, a2);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)lpMem + 2, 0xFFFFFFFF) == 1 )
        sub_18011498C(lpMem);
    }
  }
  return (unsigned int)v3;
}
