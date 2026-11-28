/*
 * XREFs of ?_AddtoRecentDocs@COpenControlPanel@@AAEJPBG_N@Z @ 0x69AF1391
 * Callers:
 *     ?Open@COpenControlPanel@@UAGJPBG0PAUIUnknown@@@Z @ 0x698A4B70 (-Open@COpenControlPanel@@UAGJPBG0PAUIUnknown@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHParseDisplayName@20 @ 0x69913D90 (_SHParseDisplayName@20.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     ?_ILCombineAndFree@@YGJPAU_ITEMIDLIST_RELATIVE@@0PAPAU1@@Z @ 0x69969DC5 (-_ILCombineAndFree@@YGJPAU_ITEMIDLIST_RELATIVE@@0PAPAU1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CPL_AddToRecentDocsByPath@@YGXPBG@Z @ 0x69AEFF22 (-CPL_AddToRecentDocsByPath@@YGXPBG@Z.c)
 *     ?CPL_AddToRecentDocsByPidl@@YGXPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AEFF66 (-CPL_AddToRecentDocsByPidl@@YGXPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

int __thiscall COpenControlPanel::_AddtoRecentDocs(const WCHAR *this, const unsigned __int16 *a2, bool a3)
{
  int v4; // edi
  unsigned int v5; // kr00_4
  wchar_t *v6; // eax
  struct _ITEMIDLIST_RELATIVE *v8; // [esp+0h] [ebp-20h]
  struct _ITEMIDLIST_RELATIVE **v9; // [esp+4h] [ebp-1Ch]
  wchar_t *Str; // [esp+Ch] [ebp-14h] BYREF
  ITEMIDLIST *v11; // [esp+10h] [ebp-10h] BYREF
  void *ppv; // [esp+14h] [ebp-Ch] BYREF
  LPITEMIDLIST ppidl; // [esp+18h] [ebp-8h] BYREF

  v4 = 0;
  if ( !a2 || !*a2 || a3 )
  {
    CPL_AddToRecentDocsByPath(this + 50);
    return v4;
  }
  Str = 0;
  v5 = wcslen(a2);
  v4 = _AllocStringWorker<CTCoAllocPolicy>(a2, v5, v5, (char **)&Str);
  if ( v4 >= 0 )
  {
    v6 = _wcschr(Str, 0x3Fu);
    if ( v6 )
    {
      if ( *v6 == *a2 )
      {
        CPL_AddToRecentDocsByPath(this + 50);
LABEL_16:
        CoTaskMemFree(Str);
        return v4;
      }
      *v6 = 0;
    }
    ppidl = 0;
    v4 = SHParseDisplayName(this + 50, 0, &ppidl, 0, 0);
    if ( v4 >= 0 )
    {
      v4 = SHBindToObject(0, ppidl, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &ppv);
      if ( v4 >= 0 )
      {
        v4 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD, wchar_t *, _DWORD, ITEMIDLIST **, _DWORD))(*(_DWORD *)ppv + 12))(
               *(_DWORD *)(*(_DWORD *)ppv + 12),
               ppv,
               0,
               0,
               Str,
               0,
               &v11,
               0);
        if ( v4 >= 0 )
        {
          v4 = _ILCombineAndFree(v11, ppidl, (struct _ITEMIDLIST_RELATIVE *)&ppidl, v8, v9);
          if ( v4 >= 0 )
            CPL_AddToRecentDocsByPidl(ppidl);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      }
      CoTaskMemFree(ppidl);
    }
    goto LABEL_16;
  }
  return v4;
}
