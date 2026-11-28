/*
 * XREFs of ?Create@?$CDPA_Base@UFOLDERMENUITEMDATA@@V?$CTContainer_PolicyUnOwned@UFOLDERMENUITEMDATA@@@@@@QAEHH@Z @ 0x69BB4C84
 * Callers:
 *     ??0CFolderMenu@@AAE@PAUIShellFolder@@IHPAUHWND__@@@Z @ 0x69BB4A82 (--0CFolderMenu@@AAE@PAUIShellFolder@@IHPAUHWND__@@@Z.c)
 *     ??0CFolderMenu@@QAE@XZ @ 0x69BB4B13 (--0CFolderMenu@@QAE@XZ.c)
 * Callees:
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 */

BOOL __thiscall CDPA_Base<FOLDERMENUITEMDATA,CTContainer_PolicyUnOwned<FOLDERMENUITEMDATA>>::Create(HDPA *this, int a2)
{
  HDPA v3; // eax

  v3 = DPA_Create(4);
  *this = v3;
  return v3 != 0;
}
