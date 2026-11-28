/*
 * XREFs of ?_OnNotify@CBackPropSheetPage@@IAEHPAUtagNMHDR@@@Z @ 0x69C946BB
 * Callers:
 *     ?_BackgroundDlgProc@CBackPropSheetPage@@AAEHPAUHWND__@@IIJ@Z @ 0x69C93906 (-_BackgroundDlgProc@CBackPropSheetPage@@AAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x699060AC (--$_AllocArray@GVCTLocalAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_SetNewWallpaper@CBackPropSheetPage@@IAEJPBGH@Z @ 0x69C94BD1 (-_SetNewWallpaper@CBackPropSheetPage@@IAEJPBGH@Z.c)
 */

int __thiscall CBackPropSheetPage::_OnNotify(CBackPropSheetPage *this, struct tagNMHDR *a2)
{
  int v2; // ebx
  bool v3; // zf
  unsigned __int16 *v4; // edi
  int v5; // eax
  int v6; // ecx
  HLOCAL hMem; // [esp+10h] [ebp-210h] BYREF
  unsigned __int16 v10[260]; // [esp+14h] [ebp-20Ch] BYREF

  v2 = 0;
  v3 = LODWORD(a2->idFrom) == -202;
  v4 = v10;
  hMem = v10;
  if ( v3 )
    goto LABEL_8;
  if ( LODWORD(a2->idFrom) != -200 )
    return v2;
  v5 = (*(int (__thiscall **)(_DWORD, void *, unsigned __int16 *, int, _DWORD))(*(_DWORD *)g_pActiveDesk + 16))(
         *(_DWORD *)(*(_DWORD *)g_pActiveDesk + 16),
         g_pActiveDesk,
         v10,
         260,
         0);
  if ( v5 < 0 )
    return v2;
  if ( v5 != 458986 )
    goto LABEL_7;
  if ( _AllocArray<unsigned short,CTLocalAllocPolicy>(v6, 64, 0x824u, &hMem) < 0 )
  {
    v4 = (unsigned __int16 *)hMem;
    goto LABEL_9;
  }
  v4 = (unsigned __int16 *)hMem;
  if ( !(*(int (__thiscall **)(_DWORD, void *, HLOCAL, int, _DWORD))(*(_DWORD *)g_pActiveDesk + 16))(
          *(_DWORD *)(*(_DWORD *)g_pActiveDesk + 16),
          g_pActiveDesk,
          hMem,
          2084,
          0) )
  {
LABEL_7:
    CBackPropSheetPage::_SetNewWallpaper(this, v4, v6);
LABEL_8:
    v2 = 1;
  }
LABEL_9:
  if ( v10 != v4 && v4 )
    LocalFree(v4);
  return v2;
}
