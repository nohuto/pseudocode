/*
 * XREFs of ?_GetStateFromSite@CFSDropTarget@@AAEXXZ @ 0x69C0A430
 * Callers:
 *     ?Drop@CFSDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69C07D10 (-Drop@CFSDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall CFSDropTarget::_GetStateFromSite(CFSDropTarget *this)
{
  int v2; // eax
  void *ppvOut; // [esp+10h] [ebp-1Ch] BYREF
  void *v4; // [esp+14h] [ebp-18h] BYREF
  void *v5[4]; // [esp+18h] [ebp-14h] BYREF
  int v6; // [esp+28h] [ebp-4h]

  ppvOut = 0;
  v6 = 0;
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 1),
         &IID_IDropController,
         &_GUID_b55e4d76_2743_4b4e_af8d_18817545de74,
         &ppvOut) >= 0 )
    *((_DWORD *)this + 15) = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 12))(
                               *(_DWORD *)(*(_DWORD *)ppvOut + 12),
                               ppvOut) == 0;
  v5[0] = 0;
  LOBYTE(v6) = 1;
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 1),
         &IID_IFolderView,
         &_GUID_37a378c0_f82d_11ce_ae65_08002b2e1262,
         v5) >= 0 )
  {
    *((_DWORD *)this + 17) = (*(int (__thiscall **)(_DWORD, void *, char *))(*(_DWORD *)v5[0] + 80))(
                               *(_DWORD *)(*(_DWORD *)v5[0] + 80),
                               v5[0],
                               (char *)this + 72) == 0;
    v2 = (*(int (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)v5[0] + 92))(
           *(_DWORD *)(*(_DWORD *)v5[0] + 92),
           v5[0],
           0);
    v4 = 0;
    *((_DWORD *)this + 16) = v2 == 0;
    LOBYTE(v6) = 2;
    if ( (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v5[0])(
           **(_DWORD **)v5[0],
           v5[0],
           &_GUID_1f6e41e5_25b1_49ce_a00a_2da5a99ee4f5,
           &v4) >= 0
      && (*(int (__thiscall **)(_DWORD, void *, char *))(*(_DWORD *)v4 + 12))(
           *(_DWORD *)(*(_DWORD *)v4 + 12),
           v4,
           (char *)this + 84) < 0 )
    {
      *((_DWORD *)this + 21) = -1;
    }
    (**(void (__thiscall ***)(_DWORD, void *, GUID *, char *))v5[0])(
      **(_DWORD **)v5[0],
      v5[0],
      &_GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
      (char *)this + 80);
    LOBYTE(v6) = 3;
    if ( v4 )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v5);
  v6 = 4;
  if ( ppvOut )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
}
