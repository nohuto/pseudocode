/*
 * XREFs of ?Release@CControlPanelFolder@@UAGKXZ @ 0x69945D80
 * Callers:
 *     ?Release@CAppSuggestedLocationsFolder@@WBA@AGKXZ @ 0x699AF320 (-Release@CAppSuggestedLocationsFolder@@WBA@AGKXZ.c)
 *     ?Release@CAppSuggestedLocationsFolder@@WBE@AGKXZ @ 0x699AF330 (-Release@CAppSuggestedLocationsFolder@@WBE@AGKXZ.c)
 *     ?Release@CControlPanelFolder@@WBI@AGKXZ @ 0x699AF340 (-Release@CControlPanelFolder@@WBI@AGKXZ.c)
 *     ?Release@CControlPanelFolder@@WBM@AGKXZ @ 0x699AF350 (-Release@CControlPanelFolder@@WBM@AGKXZ.c)
 *     ?Release@CAppSuggestedLocationsFolder@@WCA@AGKXZ @ 0x699AF360 (-Release@CAppSuggestedLocationsFolder@@WCA@AGKXZ.c)
 *     ?Release@CAppSuggestedLocationsFolder@@WCI@AGKXZ @ 0x699AF370 (-Release@CAppSuggestedLocationsFolder@@WCI@AGKXZ.c)
 *     ?Release@CControlPanelFolder@@WCE@AGKXZ @ 0x699AF5A0 (-Release@CControlPanelFolder@@WCE@AGKXZ.c)
 *     ?Release@CControlPanelFolder@@WCM@AGKXZ @ 0x699AF5B0 (-Release@CControlPanelFolder@@WCM@AGKXZ.c)
 *     ?Release@CControlPanelFolder@@WDA@AGKXZ @ 0x699AF5C0 (-Release@CControlPanelFolder@@WDA@AGKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CUnkInner@CAggregatedUnknown@@UAGKXZ @ 0x69945DB0 (-Release@CUnkInner@CAggregatedUnknown@@UAGKXZ.c)
 */

int __stdcall CControlPanelFolder::Release(CControlPanelFolder *this)
{
  CAggregatedUnknown::CUnkInner *v1; // ecx
  unsigned int (*v2)(CAggregatedUnknown::CUnkInner *__hidden); // esi

  v1 = (CAggregatedUnknown::CUnkInner *)*((_DWORD *)this + 3);
  v2 = *(unsigned int (**)(CAggregatedUnknown::CUnkInner *__hidden))(*(_DWORD *)v1 + 8);
  if ( v2 == CAggregatedUnknown::CUnkInner::Release )
    return CAggregatedUnknown::CUnkInner::Release(v1);
  else
    return ((int (__thiscall *)(_DWORD, CAggregatedUnknown::CUnkInner *))v2)(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
}
