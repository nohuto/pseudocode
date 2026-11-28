/*
 * XREFs of ?CreateViewObject@CAppSuggestedLocationsFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x698F2DF0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _SHCreateShellFolderView@8 @ 0x69947A40 (_SHCreateShellFolderView@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _CDefFolderMenu_Create2Ex@36 @ 0x69A78452 (_CDefFolderMenu_Create2Ex@36.c)
 */

HRESULT __stdcall CAppSuggestedLocationsFolder::CreateViewObject(
        CAppSuggestedLocationsFolder *this,
        HWND a2,
        const struct _GUID *a3,
        IShellView **ppsv)
{
  HRESULT v4; // edi
  _DWORD **v6; // ecx
  const struct _GUID *v7; // [esp+0h] [ebp-28h]
  const struct _GUID *v8; // [esp+0h] [ebp-28h]
  const struct _GUID *v9; // [esp+4h] [ebp-24h]
  const struct _GUID *v10; // [esp+4h] [ebp-24h]
  SFV_CREATE pcsfv; // [esp+14h] [ebp-14h] BYREF

  *ppsv = 0;
  v4 = -2147467262;
  if ( IsEqualGUID(v7, v9) )
  {
    v6 = (_DWORD **)*((_DWORD *)this - 2);
    memset(&pcsfv.pshf, 0, 12);
    pcsfv.cbSize = 16;
    v4 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, IShellFolder **))**v6)(
           **v6,
           v6,
           &_GUID_000214e6_0000_0000_c000_000000000046,
           &pcsfv.pshf);
    if ( v4 >= 0 )
    {
      v4 = SHCreateShellFolderView(&pcsfv, ppsv);
      ((void (__thiscall *)(ULONG (__stdcall *)(IShellFolder *), IShellFolder *))pcsfv.pshf->lpVtbl->Release)(
        pcsfv.pshf->lpVtbl->Release,
        pcsfv.pshf);
    }
  }
  else if ( IsEqualGUID(v8, v10) )
  {
    return CDefFolderMenu_Create2Ex(
             0,
             0,
             this != (CAppSuggestedLocationsFolder *)20 ? (unsigned int)this : 0,
             0,
             0,
             0,
             (void **)ppsv);
  }
  return v4;
}
