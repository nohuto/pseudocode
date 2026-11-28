/*
 * XREFs of ?GetParamNameAt@CLayoutFolder@@UAGJKPAPAG@Z @ 0x69B13FD0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_GetNamedPropertyStore@CLayoutFolder@@AAEJXZ @ 0x69B15E38 (-_GetNamedPropertyStore@CLayoutFolder@@AAEJXZ.c)
 */

HRESULT __stdcall CLayoutFolder::GetParamNameAt(CLayoutFolder *this, unsigned int a2, LPWSTR *ppwsz)
{
  HRESULT NamedPropertyStore; // esi
  int (__thiscall *v4)(_DWORD, _DWORD, unsigned int, LPCWSTR *); // ecx
  LPCWSTR psz[5]; // [esp+10h] [ebp-14h] BYREF

  NamedPropertyStore = CLayoutFolder::_GetNamedPropertyStore((CLayoutFolder *)((char *)this - 40));
  if ( NamedPropertyStore >= 0 )
  {
    psz[0] = 0;
    psz[4] = 0;
    v4 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, LPCWSTR *))(**((_DWORD **)this + 680) + 24);
    NamedPropertyStore = v4(v4, *((_DWORD *)this + 680), a2, psz);
    if ( NamedPropertyStore >= 0 )
      NamedPropertyStore = SHStrDupW(psz[0], ppwsz);
    SysFreeString((BSTR)psz[0]);
  }
  return NamedPropertyStore;
}
