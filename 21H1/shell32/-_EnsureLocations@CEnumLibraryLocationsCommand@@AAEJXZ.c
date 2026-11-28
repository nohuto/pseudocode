/*
 * XREFs of ?_EnsureLocations@CEnumLibraryLocationsCommand@@AAEJXZ @ 0x69C992D7
 * Callers:
 *     ?Next@CEnumLibraryLocationsCommand@@UAGJKPAPAUIExplorerCommand@@PAK@Z @ 0x69C98EC0 (-Next@CEnumLibraryLocationsCommand@@UAGJKPAPAUIExplorerCommand@@PAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _SHLoadLibraryFromItem@16 @ 0x69AA0AD3 (_SHLoadLibraryFromItem@16.c)
 */

HRESULT __thiscall CEnumLibraryLocationsCommand::_EnsureLocations(CEnumLibraryLocationsCommand *this)
{
  HRESULT v1; // esi
  char *v2; // edi
  void *v4[5]; // [esp+10h] [ebp-14h] BYREF

  v1 = 0;
  v2 = (char *)this + 20;
  if ( !*((_DWORD *)this + 5) )
  {
    v4[0] = 0;
    v4[4] = 0;
    v1 = SHLoadLibraryFromItem(0, *((_DWORD *)this + 3), 0, (int)&_GUID_11a66efa_382e_451a_9234_1e0e12ef3085, v4);
    if ( v1 >= 0 )
      v1 = (*(int (__thiscall **)(_DWORD, void *, int, GUID *, char *))(*(_DWORD *)v4[0] + 28))(
             *(_DWORD *)(*(_DWORD *)v4[0] + 28),
             v4[0],
             3,
             &_GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
             v2);
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v4);
  }
  return v1;
}
