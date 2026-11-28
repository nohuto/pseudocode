/*
 * XREFs of ?IsCopySupported@CLibrariesTransfer@@UAGJPAUIShellItem@@0PAH@Z @ 0x69C40370
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$GetRelatedItem@UIIdentityName@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z @ 0x698F86FC (--$GetRelatedItem@UIIdentityName@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CLibrariesTransfer::IsCopySupported(
        CLibrariesTransfer *this,
        struct IShellItem *a2,
        struct IShellItem *a3,
        int *a4)
{
  int Related; // esi
  unsigned int v6; // [esp+14h] [ebp-18h] BYREF
  void *v7[4]; // [esp+18h] [ebp-14h] BYREF
  int v8; // [esp+28h] [ebp-4h]

  *a4 = 0;
  v6 = 0;
  v8 = 0;
  Related = GetRelatedItem<IIdentityName>(a2, 0, (int)a2, (int)&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v6);
  if ( Related >= 0 )
  {
    v7[0] = 0;
    LOBYTE(v8) = 1;
    Related = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 2))(
                ***((_DWORD ***)this + 2),
                *((_DWORD *)this + 2),
                &_GUID_d6b78e20_b98a_49fa_ae7e_2ba7fce522f5,
                v7);
    if ( Related >= 0 )
      Related = (*(int (__thiscall **)(_DWORD, void *, unsigned int, struct IShellItem *, int *))(*(_DWORD *)v7[0] + 64))(
                  *(_DWORD *)(*(_DWORD *)v7[0] + 64),
                  v7[0],
                  v6,
                  a3,
                  a4);
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v7);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v6);
  return Related;
}
