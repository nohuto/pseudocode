/*
 * XREFs of ?_IsCDInLiveFileSystemMode@@YGJPAUIUnknown@@PAH@Z @ 0x69A9DE0C
 * Callers:
 *     ?_CanSendToCD@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x69A9C360 (-_CanSendToCD@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_QueryCurrentItem@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x698E655C (-IUnknown_QueryCurrentItem@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __fastcall _IsCDInLiveFileSystemMode(IUnknown *a1, _DWORD *a2)
{
  HRESULT v3; // edi
  const struct _GUID *v5; // [esp+0h] [ebp-28h]
  void **v6; // [esp+4h] [ebp-24h]
  struct IUnknown v7; // [esp+10h] [ebp-18h] BYREF
  void *v8; // [esp+14h] [ebp-14h] BYREF
  int v9; // [esp+24h] [ebp-4h]

  *a2 = 0;
  v7.__vftable = 0;
  v9 = 0;
  v3 = IUnknown_QueryCurrentItem(a1, &v7, v5, v6);
  if ( v3 >= 0 )
  {
    v8 = 0;
    LOBYTE(v9) = 1;
    if ( (*((int (__thiscall **)(_DWORD, IUnknown_vtbl *, _DWORD, const GUID *, GUID *, void **))v7.QueryInterface + 3))(
           *((_DWORD *)v7.QueryInterface + 3),
           v7.__vftable,
           0,
           &BHID_SFObject,
           &_GUID_127f6acb_7e78_4368_83a4_ed1de72baca6,
           &v8) >= 0 )
      v3 = (*(int (__thiscall **)(_DWORD, void *, _DWORD *))(*(_DWORD *)v8 + 48))(
             *(_DWORD *)(*(_DWORD *)v8 + 48),
             v8,
             a2);
    LOBYTE(v9) = 2;
    if ( v8 )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v7);
  return v3;
}
