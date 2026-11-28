/*
 * XREFs of ?_InRecycleBin@CHideSelectedCommand@@AAE_NXZ @ 0x69B19C47
 * Callers:
 *     ?GetState@CHideSelectedCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69B18DE0 (-GetState@CHideSelectedCommand@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

char __thiscall CHideSelectedCommand::_InRecycleBin(IUnknown **this)
{
  char v1; // bl
  int v3; // [esp+10h] [ebp-18h] BYREF
  void *ppvOut[5]; // [esp+14h] [ebp-14h] BYREF

  ppvOut[0] = 0;
  ppvOut[4] = (void *)1;
  v3 = 0;
  v1 = 1;
  if ( IUnknown_QueryService(this[1], &IID_IFolderView, &_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, ppvOut) < 0
    || (*(int (__thiscall **)(_DWORD, void *, GUID *, int *))(*(_DWORD *)ppvOut[0] + 20))(
         *(_DWORD *)(*(_DWORD *)ppvOut[0] + 20),
         ppvOut[0],
         &_GUID_7ffb5080_d7ea_42d9_8ee4_a5dd03fe0ec6,
         &v3) < 0 )
  {
    v1 = 0;
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(&v3);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppvOut);
  return v1;
}
