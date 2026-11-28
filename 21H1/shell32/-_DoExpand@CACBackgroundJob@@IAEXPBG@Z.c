/*
 * XREFs of ?_DoExpand@CACBackgroundJob@@IAEXPBG@Z @ 0x69C55801
 * Callers:
 *     ?_Search@CACBackgroundJob@@IAEXPBGPBU_ITEMIDLIST_ABSOLUTE@@KK@Z @ 0x69C55CAC (-_Search@CACBackgroundJob@@IAEXPBGPBU_ITEMIDLIST_ABSOLUTE@@KK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IUnknown_SetCancelObject@@YGJPAUIUnknown@@PAUICancelMethodCalls@@@Z @ 0x69B87D6D (-IUnknown_SetCancelObject@@YGJPAUIUnknown@@PAUICancelMethodCalls@@@Z.c)
 *     ?CCancelWithEvent_CreateInstance@@YGJPAXABU_GUID@@PAPAX@Z @ 0x69C63C3E (-CCancelWithEvent_CreateInstance@@YGJPAXABU_GUID@@PAPAX@Z.c)
 *     ?Reset@ShStrW@@QAEXXZ @ 0x69CB2EE4 (-Reset@ShStrW@@QAEXXZ.c)
 *     ?_SetStr@ShStrW@@AAEJPBGK@Z @ 0x69CB30C1 (-_SetStr@ShStrW@@AAEJPBGK@Z.c)
 */

void __thiscall CACBackgroundJob::_DoExpand(CACBackgroundJob *this, const unsigned __int16 *lpString)
{
  int v3; // eax
  const unsigned __int16 *i; // eax
  unsigned __int16 v5; // ax
  const WCHAR *v6; // esi
  const struct _GUID *v7; // [esp+0h] [ebp-B0h]
  void **v8; // [esp+4h] [ebp-ACh]
  void *v9; // [esp+10h] [ebp-A0h] BYREF
  _WORD v10[66]; // [esp+14h] [ebp-9Ch] BYREF
  unsigned int v11; // [esp+98h] [ebp-18h]
  int v12; // [esp+9Ch] [ebp-14h]
  int v13; // [esp+ACh] [ebp-4h]

  if ( *((_DWORD *)this + 3) )
  {
    if ( CCancelWithEvent_CreateInstance(&v9, v7, v8) >= 0 )
    {
      IUnknown_SetCancelObject(*((_DWORD ***)this + 3), (int)v9);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
    }
    if ( *lpString )
    {
      v3 = lstrlenW(lpString);
      for ( i = CharPrevW(lpString, &lpString[v3]); ; i = CharPrevW(lpString, v6) )
      {
        v6 = i;
        if ( i == lpString )
          break;
        v5 = *i;
        if ( v5 == 47 )
          goto LABEL_13;
        if ( v5 == 92 )
          break;
      }
      if ( *v6 != 47 && *v6 != 92 )
        goto LABEL_16;
LABEL_13:
      v12 = 65;
      v10[0] = 0;
      v11 = (unsigned int)v10;
      v13 = 0;
      ShStrW::Reset((ShStrW *)v10);
      if ( ShStrW::_SetStr((ShStrW *)v10, lpString, v6 + 1 - lpString) >= 0 )
        (*(void (__thiscall **)(_DWORD, _DWORD, unsigned int))(**((_DWORD **)this + 3) + 12))(
          *(_DWORD *)(**((_DWORD **)this + 3) + 12),
          *((_DWORD *)this + 3),
          v11);
      v13 = 1;
      ShStrW::Reset((ShStrW *)v10);
      v13 = -1;
    }
    else
    {
      (*(void (__thiscall **)(_DWORD, _DWORD, const WCHAR *))(**((_DWORD **)this + 3) + 12))(
        *(_DWORD *)(**((_DWORD **)this + 3) + 12),
        *((_DWORD *)this + 3),
        &pszSubIdList);
    }
LABEL_16:
    IUnknown_SetCancelObject(*((_DWORD ***)this + 3), 0);
  }
}
