/*
 * XREFs of ?_GetSortStatusAndFirstSortColumnFromSite@@YGJPAUIUnknown@@PAHPAUSORTCOLUMN@@@Z @ 0x69B19AAC
 * Callers:
 *     ?GetState@CSelectSortByColumnCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69B190B0 (-GetState@CSelectSortByColumnCommand@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 *     ?GetState@CSortOrderCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69B19120 (-GetState@CSortOrderCommand@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __userpurge _GetSortStatusAndFirstSortColumnFromSite@<eax>(
        _DWORD *a1@<edx>,
        IUnknown *a2@<ecx>,
        struct IUnknown *a3,
        int *a4,
        struct SORTCOLUMN *a5)
{
  HRESULT Service; // esi
  void *ppvOut[5]; // [esp+14h] [ebp-14h] BYREF

  *a1 = 0;
  ppvOut[0] = 0;
  memset(a3, 0, 0x18u);
  ppvOut[4] = 0;
  Service = IUnknown_QueryService(a2, &IID_IFolderView, &_GUID_69829f76_b143_4d75_af35_9eace694d683, ppvOut);
  if ( Service >= 0 )
  {
    *a1 = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut[0] + 28))(
            *(_DWORD *)(*(_DWORD *)ppvOut[0] + 28),
            ppvOut[0]);
    Service = (*(int (__thiscall **)(_DWORD, void *, struct IUnknown *))(*(_DWORD *)ppvOut[0] + 44))(
                *(_DWORD *)(*(_DWORD *)ppvOut[0] + 44),
                ppvOut[0],
                a3);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppvOut);
  return Service;
}
