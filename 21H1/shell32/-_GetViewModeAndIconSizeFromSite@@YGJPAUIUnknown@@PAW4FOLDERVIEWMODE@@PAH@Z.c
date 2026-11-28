/*
 * XREFs of ?_GetViewModeAndIconSizeFromSite@@YGJPAUIUnknown@@PAW4FOLDERVIEWMODE@@PAH@Z @ 0x69B19B6F
 * Callers:
 *     ?EnterPreview@CIconSizeCommand@@QAEJXZ @ 0x69B186A4 (-EnterPreview@CIconSizeCommand@@QAEJXZ.c)
 *     ?GetState@CSizeAllColumnsCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69B18C20 (-GetState@CSizeAllColumnsCommand@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 *     ?GetState@CSelectIconSizeCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69B19020 (-GetState@CSelectIconSizeCommand@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __userpurge _GetViewModeAndIconSizeFromSite@<eax>(
        unsigned int *a1@<edx>,
        IUnknown *a2@<ecx>,
        struct IUnknown *a3,
        enum FOLDERVIEWMODE *a4,
        int *a5)
{
  HRESULT Service; // esi
  IUnknown_vtbl *v8; // [esp+10h] [ebp-1Ch] BYREF
  unsigned int v9; // [esp+14h] [ebp-18h] BYREF
  void *ppvOut[5]; // [esp+18h] [ebp-14h] BYREF

  v9 = -1;
  v8 = 0;
  ppvOut[0] = 0;
  ppvOut[4] = 0;
  Service = IUnknown_QueryService(a2, &IID_IFolderView, &_GUID_1af3a467_214f_4298_908e_06b03e0b39f9, ppvOut);
  if ( Service >= 0 )
    Service = (*(int (__thiscall **)(_DWORD, void *, unsigned int *, IUnknown_vtbl **))(*(_DWORD *)ppvOut[0] + 144))(
                *(_DWORD *)(*(_DWORD *)ppvOut[0] + 144),
                ppvOut[0],
                &v9,
                &v8);
  if ( a1 )
    *a1 = v9;
  if ( a3 )
    a3->__vftable = v8;
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppvOut);
  return Service;
}
