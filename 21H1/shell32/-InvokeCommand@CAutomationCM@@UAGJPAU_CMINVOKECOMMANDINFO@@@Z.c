/*
 * XREFs of ?InvokeCommand@CAutomationCM@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69B875B0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _ShellExecCmdLineWithSite@28 @ 0x69AA1FF0 (_ShellExecCmdLineWithSite@28.c)
 */

int __thiscall CAutomationCM::InvokeCommand(void *ecx0, CAutomationCM *this, struct _CMINVOKECOMMANDINFO *a3)
{
  LPCSTR lpVerb; // esi
  int *v5; // eax
  int v6; // eax
  PVOID ItemPtr; // eax
  int v8; // edx

  if ( !*((_DWORD *)this + 9) )
    return -2147467259;
  lpVerb = a3->lpVerb;
  if ( ((unsigned int)lpVerb & 0xFFFF0000) != 0 )
  {
    lpVerb = 0;
    do
    {
      if ( !lstrcmpiA(a3->lpVerb, (&off_69828170)[(_DWORD)lpVerb]) )
        break;
      ++lpVerb;
    }
    while ( !lpVerb );
  }
  if ( lpVerb )
  {
    if ( lpVerb == (LPCSTR)1 && *((_DWORD *)this + 7) )
      return ShellExecCmdLineWithSite(0, a3->hwnd, *((WCHAR **)this + 7), 0, 1, (int)ecx0, 0);
    else
      return -2147024809;
  }
  else
  {
    v5 = (int *)*((_DWORD *)this + 15);
    if ( v5 )
      v6 = *v5;
    else
      v6 = 0;
    *((_DWORD *)this + 13) = v6;
    if ( v6 )
      ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 15), 0);
    else
      ItemPtr = 0;
    v8 = *((_DWORD *)this + 6);
    *((_DWORD *)this + 11) = ItemPtr;
    return (*(int (__thiscall **)(_DWORD, int, _DWORD, GUID *, _DWORD, int, char *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v8 + 24))(
             *(_DWORD *)(*(_DWORD *)v8 + 24),
             v8,
             *((_DWORD *)this + 8),
             &GUID_NULL,
             0,
             1,
             (char *)this + 44,
             0,
             0,
             0);
  }
}
