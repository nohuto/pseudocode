/*
 * XREFs of ?GetState@CSelectGroupByColumnCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69B18F40
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x698FC8F9 (--8@YGHABU_tagpropertykey@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_GetViewSettingsFromSite@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69B19BEE (-_GetViewSettingsFromSite@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CSelectGroupByColumnCommand::GetState(
        IUnknown_vtbl *this,
        struct IShellItemArray *a2,
        int a3,
        unsigned int *a4)
{
  int ViewSettingsFromSite; // ebx
  const struct _GUID *v6; // [esp+0h] [ebp-44h]
  void **v7; // [esp+4h] [ebp-40h]
  unsigned int v8[5]; // [esp+14h] [ebp-30h] BYREF
  _BYTE v9[4]; // [esp+28h] [ebp-1Ch] BYREF
  void *ppvOut; // [esp+2Ch] [ebp-18h] BYREF
  struct IUnknown v11; // [esp+30h] [ebp-14h] BYREF
  int v12; // [esp+40h] [ebp-4h]

  ViewSettingsFromSite = 0;
  v11.__vftable = this;
  ppvOut = 0;
  *a4 = 16;
  v12 = 0;
  if ( !operator==(&this[4].AddRef, &PKEY_Null)
    || IUnknown_QueryService(
         (IUnknown *)this[-1].Release,
         &IID_IFolderView,
         &_GUID_69829f76_b143_4d75_af35_9eace694d683,
         &ppvOut) >= 0
    && (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 40))(*(_DWORD *)(*(_DWORD *)ppvOut + 40), ppvOut) )
  {
    v11.__vftable = 0;
    LOBYTE(v12) = 1;
    ViewSettingsFromSite = _GetViewSettingsFromSite(&v11, v6, v7);
    if ( ViewSettingsFromSite >= 0 )
    {
      ViewSettingsFromSite = (*((int (__thiscall **)(_DWORD, IUnknown_vtbl *, unsigned int *, _BYTE *))v11.QueryInterface
                              + 3))(
                               *((_DWORD *)v11.QueryInterface + 3),
                               v11.__vftable,
                               v8,
                               v9);
      if ( ViewSettingsFromSite >= 0 )
      {
        if ( operator==(v8, &this[4].AddRef) )
          *a4 |= 8u;
      }
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v11);
  }
  else
  {
    *a4 |= 2u;
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppvOut);
  return ViewSettingsFromSite;
}
