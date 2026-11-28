/*
 * XREFs of ?_OnEditKillFocus@CMVPEditControl@@AAEXPAUHWND__@@0@Z @ 0x69B3CE2A
 * Callers:
 *     ?_EditSubclassProc@CMVPEditControl@@AAEJPAUHWND__@@IIJI@Z @ 0x69B3AFBD (-_EditSubclassProc@CMVPEditControl@@AAEJPAUHWND__@@IIJI@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CMVPEditControl::_OnEditKillFocus(CMVPEditControl *this, HWND a2, HWND a3)
{
  if ( (*((_BYTE *)this + 468) & 8) == 0 && a3 != *((HWND *)this + 53) )
    IUnknown_OnFocusChangeIS(*((_DWORD *)this + 1), (char *)this + 12, 0);
}
