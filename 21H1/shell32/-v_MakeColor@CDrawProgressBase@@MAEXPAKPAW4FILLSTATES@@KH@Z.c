/*
 * XREFs of ?v_MakeColor@CDrawProgressBase@@MAEXPAKPAW4FILLSTATES@@KH@Z @ 0x69B101F0
 * Callers:
 *     ?WindowlessDraw@CDrawProgressBar@@UAGJPAUHDC__@@PBUtagRECT@@H@Z @ 0x69B0DD30 (-WindowlessDraw@CDrawProgressBar@@UAGJPAUHDC__@@PBUtagRECT@@H@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CDrawProgressBase::v_MakeColor(
        CDrawProgressBase *this,
        unsigned int *a2,
        enum FILLSTATES *a3,
        char a4,
        char a5)
{
  *a2 = GetSysColor(13);
  if ( (a4 & 4) != 0 )
  {
    *a3 = PBFS_ERROR;
  }
  else if ( (a4 & 8) != 0 )
  {
    *a3 = PBFS_PAUSED;
  }
  else
  {
    *a3 = PBFS_NORMAL;
  }
  if ( (a5 & 1) != 0 )
    *a2 = GetSysColor(14);
}
