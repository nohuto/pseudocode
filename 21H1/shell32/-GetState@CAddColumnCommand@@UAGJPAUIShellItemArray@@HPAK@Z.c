/*
 * XREFs of ?GetState@CAddColumnCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69B18D40
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_GetViewSettingsFromSite@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69B19BEE (-_GetViewSettingsFromSite@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CAddColumnCommand::GetState(
        CAddColumnCommand *this,
        struct IShellItemArray *a2,
        int a3,
        unsigned int *a4)
{
  int ViewSettingsFromSite; // esi
  const struct _GUID *v6; // [esp+0h] [ebp-2Ch]
  void **v7; // [esp+4h] [ebp-28h]
  _BYTE v8[4]; // [esp+10h] [ebp-1Ch] BYREF
  int v9; // [esp+14h] [ebp-18h] BYREF
  struct IUnknown v10; // [esp+18h] [ebp-14h] BYREF
  int v11; // [esp+28h] [ebp-4h]

  v10.__vftable = 0;
  *a4 = 0;
  v11 = 0;
  ViewSettingsFromSite = _GetViewSettingsFromSite(&v10, v6, v7);
  if ( ViewSettingsFromSite >= 0 )
  {
    ViewSettingsFromSite = (*((int (__thiscall **)(_DWORD, IUnknown_vtbl *, _DWORD, char *, int *))v10.QueryInterface
                            + 27))(
                             *((_DWORD *)v10.QueryInterface + 27),
                             v10.__vftable,
                             0,
                             (char *)this + 52,
                             &v9);
    if ( ViewSettingsFromSite >= 0 )
    {
      if ( !v9 )
        *a4 = 1;
      ViewSettingsFromSite = (*((int (__thiscall **)(_DWORD, IUnknown_vtbl *, char *, _BYTE *))v10.QueryInterface + 19))(
                               *((_DWORD *)v10.QueryInterface + 19),
                               v10.__vftable,
                               (char *)this + 52,
                               v8);
      if ( ViewSettingsFromSite >= 0 && (v8[0] & 0x10) != 0 )
        *a4 |= 8u;
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v10);
  return ViewSettingsFromSite;
}
