/*
 * XREFs of ?Invoke@CLibraryLocationCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C988D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _SHLoadLibraryFromItem@16 @ 0x69AA0AD3 (_SHLoadLibraryFromItem@16.c)
 */

HRESULT __userpurge CLibraryLocationCommand::Invoke@<eax>(
        int a1@<esi>,
        CLibraryLocationCommand *this,
        struct IShellItemArray *a3,
        struct IBindCtx *a4)
{
  HRESULT v4; // esi
  void *v6[5]; // [esp+10h] [ebp-14h] BYREF

  v6[0] = 0;
  v6[4] = 0;
  v4 = SHLoadLibraryFromItem(2, *((_DWORD *)this + 2), a1, (int)&_GUID_11a66efa_382e_451a_9234_1e0e12ef3085, v6);
  if ( v4 >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, void *, int, _DWORD))(*(_DWORD *)v6[0] + 40))(
           *(_DWORD *)(*(_DWORD *)v6[0] + 40),
           v6[0],
           (*((_BYTE *)this + 12) == 0) + 2,
           *((_DWORD *)this + 4));
    if ( v4 >= 0 )
      v4 = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6[0] + 68))(*(_DWORD *)(*(_DWORD *)v6[0] + 68), v6[0]);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v6);
  return v4;
}
