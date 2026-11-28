/*
 * XREFs of ?InvokeCommand@CISFBand@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69CCE6E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_BandInfoChanged@CToolBand@@IAEJXZ @ 0x698CFBE5 (-_BandInfoChanged@CToolBand@@IAEJXZ.c)
 *     ?InvokeCommand@CSFToolbar@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69CD77C0 (-InvokeCommand@CSFToolbar@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 */

int __stdcall CISFBand::InvokeCommand(CISFBand *this, struct _CMINVOKECOMMANDINFO *a2)
{
  struct _CMINVOKECOMMANDINFO *v2; // ecx
  int lpVerb_low; // eax
  int v4; // eax
  int v5; // edx

  v2 = a2;
  lpVerb_low = -1;
  if ( !HIWORD(a2->lpVerb) )
    lpVerb_low = LOWORD(a2->lpVerb);
  v4 = lpVerb_low - 1;
  if ( v4 )
  {
    if ( v4 != 1 )
      return CSFToolbar::InvokeCommand(this, v2);
    v5 = 1;
  }
  else
  {
    v5 = 2;
  }
  if ( v5 != ((*((_DWORD *)this + 32) >> 27) & 3) )
  {
    if ( (*(int (__thiscall **)(char *, int, int))(*((_DWORD *)this - 30) + 164))((char *)this - 120, v5, 1) )
      CToolBand::_BandInfoChanged((CISFBand *)((char *)this - 176));
    v2 = a2;
  }
  return CSFToolbar::InvokeCommand(this, v2);
}
