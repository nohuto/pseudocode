/*
 * XREFs of ?GetState@CLibraryLocationCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69C98530
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _SHLoadLibraryFromItem@16 @ 0x69AA0AD3 (_SHLoadLibraryFromItem@16.c)
 *     ?AreItemsEqualByPath@@YGHPAUIShellItem@@0@Z @ 0x69B48B58 (-AreItemsEqualByPath@@YGHPAUIShellItem@@0@Z.c)
 */

HRESULT __userpurge CLibraryLocationCommand::GetState@<eax>(
        int a1@<esi>,
        CLibraryLocationCommand *this,
        struct IShellItemArray *a3,
        int a4,
        unsigned int *a5)
{
  HRESULT v5; // esi
  void *v7; // [esp+10h] [ebp-18h] BYREF
  int v8[4]; // [esp+14h] [ebp-14h] BYREF
  int v9; // [esp+24h] [ebp-4h]

  v7 = 0;
  *a5 = 0;
  v9 = 0;
  v5 = SHLoadLibraryFromItem(0, *((_DWORD *)this + 2), a1, (int)&_GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &v7);
  if ( v5 >= 0 )
  {
    v8[0] = 0;
    LOBYTE(v9) = 1;
    v5 = (*(int (__thiscall **)(_DWORD, void *, int, GUID *, int *))(*(_DWORD *)v7 + 36))(
           *(_DWORD *)(*(_DWORD *)v7 + 36),
           v7,
           (*((_BYTE *)this + 12) == 0) + 2,
           &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           v8);
    if ( v5 >= 0 && AreItemsEqualByPath(*((_DWORD *)this + 4), v8[0]) )
      *a5 |= 8u;
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(v8);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v7);
  return v5;
}
