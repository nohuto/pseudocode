/*
 * XREFs of ?_GetMenuHelpText@CDefView@@AAEXIPAGI@Z @ 0x69A4CB05
 * Callers:
 *     ?_OnGetCommandString@CDVBackgrndHMENU@@MAGJIIPADI@Z @ 0x69C06D00 (-_OnGetCommandString@CDVBackgrndHMENU@@MAGJIIPADI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CanDo@@YGHH@Z @ 0x698DF470 (-CanDo@@YGHH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHMapCmdIDToHelpText@@YGJIIPAUHINSTANCE__@@PBUICIVERBTOIDMAP@@PADI@Z @ 0x69A44BE6 (-SHMapCmdIDToHelpText@@YGJIIPAUHINSTANCE__@@PBUICIVERBTOIDMAP@@PADI@Z.c)
 *     ?_GetCBText@CDefView@@AAEXIIIIPAGI@Z @ 0x69A4BD3D (-_GetCBText@CDefView@@AAEXIIIIPAGI@Z.c)
 *     ?GetUndoRedoText@@YGJPAGIHH@Z @ 0x69AF77E8 (-GetUndoRedoText@@YGJPAGIHH@Z.c)
 *     _ContextMenu_GetCommandStringHelp@16 @ 0x69CB80B6 (_ContextMenu_GetCommandStringHelp@16.c)
 */

void __thiscall CDefView::_GetMenuHelpText(
        CDefView *this,
        const WCHAR *a2,
        PWSTR pwszDst,
        struct ICIVERBTOIDMAP *cchBufferMax)
{
  void *v5; // ebx
  char *v6; // ecx
  int v7; // edx
  int (__thiscall *v8)(_DWORD, _DWORD, int, int, unsigned int *); // ecx
  int v9; // eax
  int v10; // eax
  unsigned int v11; // [esp-14h] [ebp-3Ch]
  unsigned int v12; // [esp-10h] [ebp-38h]
  unsigned int v13; // [esp-Ch] [ebp-34h]
  char *v14; // [esp+0h] [ebp-28h]
  unsigned int v15; // [esp+4h] [ebp-24h]
  unsigned int v16[5]; // [esp+10h] [ebp-18h] BYREF

  v5 = 0;
  v6 = (char *)pwszDst;
  *pwszDst = 0;
  if ( (unsigned int)(a2 - 15232) <= 0x200 && *((_DWORD *)this + 80)
    || (unsigned int)a2 - 30977 <= 0x1FE && *((_DWORD *)this + 81)
    || (unsigned int)(a2 - 15872) <= 0x2F && *((_DWORD *)this + 225) )
  {
    if ( (unsigned int)(a2 - 15232) > 0x200 )
    {
      if ( (unsigned int)a2 - 30977 > 0x1FE )
      {
        if ( (unsigned int)(a2 - 15872) <= 0x2F )
          v5 = (void *)*((_DWORD *)this + 225);
      }
      else
      {
        v5 = (void *)*((_DWORD *)this + 81);
      }
    }
    else
    {
      v5 = (void *)*((_DWORD *)this + 80);
    }
    ContextMenu_GetCommandStringHelp(v5, pwszDst, (int)cchBufferMax);
  }
  else
  {
    if ( (unsigned int)(a2 - 14592) <= 0xFF && *((_DWORD *)this + 122) )
    {
      CDefView::_GetCBText((IUnknown ***)this, (__int16)a2, v11, v12, v13, (struct _GUID *)pwszDst, (int)cchBufferMax);
      return;
    }
    v7 = (int)(a2 - 15746);
    if ( (unsigned int)(a2 - 15746) > 0xFB )
    {
      v7 = (int)a2 - 30211;
      if ( (unsigned int)a2 - 30211 > 0x7C )
      {
        if ( (unsigned int)(a2 - 14336) > 0xFFF )
          return;
        if ( a2 == (const WCHAR *)28699 )
        {
          v9 = CanDo((void **)1, v7);
          v6 = (char *)pwszDst;
          if ( v9 )
          {
            GetUndoRedoText((unsigned __int16 *)2, 1u, (int)v14, v15);
            return;
          }
        }
        else if ( a2 == (const WCHAR *)28704 )
        {
          v10 = CanDo(0, v7);
          v6 = (char *)pwszDst;
          if ( v10 )
          {
            GetUndoRedoText((unsigned __int16 *)2, 0, (int)v14, v15);
            return;
          }
        }
        SHMapCmdIDToHelpText(5, a2, g_hinst, (unsigned int)&c_DefViewIDMAP, v6, cchBufferMax, v14, v15);
        return;
      }
    }
    v8 = *(int (__thiscall **)(_DWORD, _DWORD, int, int, unsigned int *))(**((_DWORD **)this + 211) + 104);
    if ( v8(v8, *((_DWORD *)this + 211), 1, v7, v16) >= 0 )
      (*(void (__thiscall **)(_DWORD, _DWORD, unsigned int *, PWSTR, struct ICIVERBTOIDMAP *))(**((_DWORD **)this + 211)
                                                                                             + 68))(
        *(_DWORD *)(**((_DWORD **)this + 211) + 68),
        *((_DWORD *)this + 211),
        v16,
        pwszDst,
        cchBufferMax);
  }
}
