/*
 * XREFs of ?GetCurFile@CFolderShortcut@@UAGJPAPAG@Z @ 0x69BB7720
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall CFolderShortcut::GetCurFile(CFolderShortcut *this, unsigned __int16 **ppwsz)
{
  int v2; // edi
  const WCHAR *v3; // eax
  _DWORD **v4; // ecx
  void *v6; // [esp+8h] [ebp-8h] BYREF

  v2 = -2147467259;
  *ppwsz = 0;
  v3 = (const WCHAR *)*((_DWORD *)this + 21);
  if ( v3 )
    return SHStrDupW(v3, ppwsz);
  v4 = (_DWORD **)*((_DWORD *)this + 18);
  if ( v4 )
  {
    v2 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v4)(
           **v4,
           v4,
           &_GUID_0000010b_0000_0000_c000_000000000046,
           &v6);
    if ( v2 >= 0 )
    {
      v2 = (*(int (__thiscall **)(_DWORD, void *, unsigned __int16 **))(*(_DWORD *)v6 + 32))(
             *(_DWORD *)(*(_DWORD *)v6 + 32),
             v6,
             ppwsz);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
    }
  }
  return v2;
}
