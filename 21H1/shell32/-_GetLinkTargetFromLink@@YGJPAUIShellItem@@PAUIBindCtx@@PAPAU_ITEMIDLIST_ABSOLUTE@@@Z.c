/*
 * XREFs of ?_GetLinkTargetFromLink@@YGJPAUIShellItem@@PAUIBindCtx@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A9D52D
 * Callers:
 *     ?_ResolveItemArray@@YGJPAUIShellItemArray@@PAUIUnknown@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PAPAU1@@Z @ 0x69A9F29D (-_ResolveItemArray@@YGJPAUIShellItemArray@@PAUIUnknown@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PAPAU1.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __userpurge _GetLinkTargetFromLink@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        LPITEMIDLIST *ppidl,
        struct IBindCtx *a4,
        struct _ITEMIDLIST_ABSOLUTE **a5)
{
  HRESULT v5; // esi
  IUnknown *punk[5]; // [esp+10h] [ebp-14h] BYREF

  punk[0] = 0;
  *ppidl = 0;
  punk[4] = 0;
  v5 = (*(int (__thiscall **)(_DWORD, int, int, const GUID *, GUID *, IUnknown **))(*(_DWORD *)a2 + 12))(
         *(_DWORD *)(*(_DWORD *)a2 + 12),
         a2,
         a1,
         &BHID_LinkTargetItem,
         &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         punk);
  if ( v5 >= 0 )
    v5 = SHGetIDListFromObject(punk[0], ppidl);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)punk);
  return v5;
}
