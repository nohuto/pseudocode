/*
 * XREFs of ?InvokeCommand@CSFToolbar@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69CD77C0
 * Callers:
 *     ?InvokeCommand@CISFBand@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69CCE6E0 (-InvokeCommand@CISFBand@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_FlushNotifyMessages@CNotifySubclassWndProc@@IAEXPAUHWND__@@@Z @ 0x69CBBE0A (-_FlushNotifyMessages@CNotifySubclassWndProc@@IAEXPAUHWND__@@@Z.c)
 *     ?_Refresh@CSFToolbar@@IAEXXZ @ 0x69CDACBE (-_Refresh@CSFToolbar@@IAEXXZ.c)
 *     ?_UpdateShowText@CSFToolbar@@IAEHH@Z @ 0x69CDB1C0 (-_UpdateShowText@CSFToolbar@@IAEHH@Z.c)
 */

int __stdcall CSFToolbar::InvokeCommand(CSFToolbar *this, struct _CMINVOKECOMMANDINFO *a2)
{
  int lpVerb_low; // ecx
  char *v3; // ebx
  int updated; // eax
  int v6; // [esp-8h] [ebp-58h]
  size_t v7; // [esp-4h] [ebp-54h]
  const CHAR *lpVerb; // [esp+Ch] [ebp-44h]
  SHELLEXECUTEINFOW pExecInfo; // [esp+10h] [ebp-40h] BYREF

  lpVerb_low = -1;
  if ( !HIWORD(a2->lpVerb) )
    lpVerb_low = LOWORD(a2->lpVerb);
  if ( lpVerb_low == 1 )
  {
    v6 = 2;
    goto LABEL_18;
  }
  if ( lpVerb_low == 2 )
  {
    v6 = 1;
LABEL_18:
    v3 = (char *)this - 120;
    updated = (*(int (__thiscall **)(char *, int, int))(*((_DWORD *)this - 30) + 164))((char *)this - 120, v6, 1);
    goto LABEL_19;
  }
  if ( lpVerb_low != 4 )
  {
    if ( lpVerb_low == 5 )
    {
      CSFToolbar::_Refresh((CSFToolbar *)((char *)this - 120));
    }
    else if ( lpVerb_low == 6 )
    {
      LODWORD(v7) = 60;
      memset(&pExecInfo, 0, v7);
      pExecInfo.lpIDList = (void *)*((_DWORD *)this + 7);
      pExecInfo.cbSize = 60;
      pExecInfo.fMask = 12;
      pExecInfo.nShow = 1;
      ShellExecuteExW(&pExecInfo);
    }
    else if ( *((_DWORD *)this + 22) && lpVerb_low >= *((_DWORD *)this + 27) )
    {
      lpVerb = a2->lpVerb;
      a2->lpVerb = (LPCSTR)(unsigned __int16)(lpVerb_low - *((_WORD *)this + 54));
      (*(void (__thiscall **)(_DWORD, _DWORD, struct _CMINVOKECOMMANDINFO *))(**((_DWORD **)this + 22) + 16))(
        *(_DWORD *)(**((_DWORD **)this + 22) + 16),
        *((_DWORD *)this + 22),
        a2);
      if ( (*((_DWORD *)this + 32) & 0x40000) != 0 )
        CNotifySubclassWndProc::_FlushNotifyMessages((CSFToolbar *)((char *)this + 12), *((HWND *)this + 11));
      a2->lpVerb = lpVerb;
    }
    return 0;
  }
  v3 = (char *)this - 120;
  updated = CSFToolbar::_UpdateShowText((CSFToolbar *)((char *)this - 120), (*((_DWORD *)this + 32) & 1) == 0);
LABEL_19:
  if ( updated )
    (*(void (__thiscall **)(char *))(*(_DWORD *)v3 + 180))(v3);
  return 0;
}
