/*
 * XREFs of ?OnChange@CISFBand@@MAGJJPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69CCEA50
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ILIsEqual@8 @ 0x6993CBC0 (_ILIsEqual@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CISFBand::OnChange(
        CISFBand *this,
        unsigned int a2,
        const ITEMIDLIST *pidl1,
        const struct _ITEMIDLIST_ABSOLUTE *a4)
{
  const struct _ITEMIDLIST_ABSOLUTE *v4; // ecx
  int v5; // edi
  _DWORD **v6; // ecx
  void *v8; // [esp+10h] [ebp-8h] BYREF

  v4 = a4;
  v5 = -2147467259;
  v8 = a4;
  if ( a2 != 16 )
    return (*(int (__thiscall **)(char *, _DWORD, unsigned int, const ITEMIDLIST *, const struct _ITEMIDLIST_ABSOLUTE *, _DWORD))(*((_DWORD *)this + 32) + 12))(
             (char *)this + 128,
             *((_DWORD *)this + 36),
             a2,
             pidl1,
             v4,
             0);
  if ( !ILIsEqual(pidl1, *((LPCITEMIDLIST *)this + 36)) )
  {
    v4 = (const struct _ITEMIDLIST_ABSOLUTE *)v8;
    return (*(int (__thiscall **)(char *, _DWORD, unsigned int, const ITEMIDLIST *, const struct _ITEMIDLIST_ABSOLUTE *, _DWORD))(*((_DWORD *)this + 32) + 12))(
             (char *)this + 128,
             *((_DWORD *)this + 36),
             a2,
             pidl1,
             v4,
             0);
  }
  v6 = (_DWORD **)*((_DWORD *)this - 14);
  if ( v6 )
  {
    v5 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v6)(
           **v6,
           v6,
           &_GUID_4cf504b0_de96_11d0_8b3f_00a0c911e8e5,
           &v8);
    if ( v5 >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)v8 + 28))(
        *(_DWORD *)(*(_DWORD *)v8 + 28),
        v8,
        *((_DWORD *)this - 3));
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
    }
  }
  return v5;
}
