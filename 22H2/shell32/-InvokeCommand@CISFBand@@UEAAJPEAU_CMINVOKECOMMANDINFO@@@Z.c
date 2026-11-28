/*
 * XREFs of ?InvokeCommand@CISFBand@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1805535E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_BandInfoChanged@CToolBand@@IEAAJXZ @ 0x1800BA124 (-_BandInfoChanged@CToolBand@@IEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CISFBand::InvokeCommand(CISFBand *this, struct _CMINVOKECOMMANDINFO *a2)
{
  int lpVerb_low; // r8d
  int v5; // r8d
  __int64 v6; // rdx

  lpVerb_low = -1;
  if ( !WORD1(a2->lpVerb) )
    lpVerb_low = LOWORD(a2->lpVerb);
  v5 = lpVerb_low - 1;
  if ( v5 )
  {
    if ( v5 != 1 )
      return CSFToolbar::InvokeCommand(this, a2);
    v6 = 1LL;
  }
  else
  {
    v6 = 2LL;
  }
  if ( (_DWORD)v6 != ((*((_DWORD *)this + 52) >> 27) & 3)
    && (*(unsigned int (__fastcall **)(char *, __int64, __int64))(*((_QWORD *)this - 20) + 328LL))(
         (char *)this - 160,
         v6,
         1LL) )
  {
    CToolBand::_BandInfoChanged((CISFBand *)((char *)this - 264));
  }
  return CSFToolbar::InvokeCommand(this, a2);
}
