/*
 * XREFs of ?GetState@?$CColumnListCommand@VCSelectGroupByColumnCommand@@@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69B18C60
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __stdcall CColumnListCommand<CSelectGroupByColumnCommand>::GetState(int a1, int a2, int a3, _DWORD *a4)
{
  HRESULT Service; // ebx
  void *ppvOut[5]; // [esp+10h] [ebp-14h] BYREF

  ppvOut[0] = 0;
  *a4 = 1;
  ppvOut[4] = 0;
  Service = IUnknown_QueryService(
              *(IUnknown **)(a1 - 4),
              &IID_IFolderView,
              &_GUID_69829f76_b143_4d75_af35_9eace694d683,
              ppvOut);
  if ( Service >= 0
    && (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut[0] + 32))(
         *(_DWORD *)(*(_DWORD *)ppvOut[0] + 32),
         ppvOut[0]) )
  {
    *a4 = 0;
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppvOut);
  return Service;
}
