/*
 * XREFs of ?RemoveAll@CExplorerBrowser@@UAGJXZ @ 0x69AB0AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CExplorerBrowser::RemoveAll(CExplorerBrowser *this)
{
  int v1; // edi
  int v2; // ecx
  _DWORD **v3; // ecx
  void *v5; // [esp+8h] [ebp-Ch] BYREF
  _BYTE v6[4]; // [esp+Ch] [ebp-8h] BYREF

  v1 = -2147467259;
  v2 = *((_DWORD *)this + 84);
  if ( v2 )
    return (*(int (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v2 + 28))(
             *(_DWORD *)(*(_DWORD *)v2 + 28),
             *((_DWORD *)this + 84));
  v3 = (_DWORD **)*((_DWORD *)this + 34);
  if ( v3 )
  {
    v1 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v3)(
           **v3,
           v3,
           &_GUID_37a378c0_f82d_11ce_ae65_08002b2e1262,
           &v5);
    if ( v1 >= 0 )
    {
      v1 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, _BYTE *))(*(_DWORD *)v5 + 40))(
             *(_DWORD *)(*(_DWORD *)v5 + 40),
             v5,
             0,
             v6);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
    }
  }
  return v1;
}
