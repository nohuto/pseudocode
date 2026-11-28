/*
 * XREFs of ?SetEmptyText@CExplorerBrowser@@UAGJPBG@Z @ 0x69AB0E80
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall CExplorerBrowser::SetEmptyText(LPVOID *this, const unsigned __int16 *psz)
{
  HRESULT v2; // edi
  _DWORD **v3; // ecx
  void *v5; // [esp+Ch] [ebp-8h] BYREF

  v2 = -2147024809;
  if ( psz )
  {
    CoTaskMemFree(this[86]);
    v2 = SHStrDupW(psz, (LPWSTR *)this + 86);
    if ( v2 >= 0 )
    {
      v3 = (_DWORD **)this[34];
      if ( v3 )
      {
        v2 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v3)(
               **v3,
               v3,
               &_GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
               &v5);
        if ( v2 >= 0 )
        {
          (*(void (__thiscall **)(_DWORD, void *, _DWORD, LPVOID))(*(_DWORD *)v5 + 92))(
            *(_DWORD *)(*(_DWORD *)v5 + 92),
            v5,
            0,
            this[86]);
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
        }
      }
    }
  }
  return v2;
}
