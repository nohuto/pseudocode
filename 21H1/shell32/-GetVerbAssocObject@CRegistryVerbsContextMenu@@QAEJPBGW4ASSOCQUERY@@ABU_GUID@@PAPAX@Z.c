/*
 * XREFs of ?GetVerbAssocObject@CRegistryVerbsContextMenu@@QAEJPBGW4ASSOCQUERY@@ABU_GUID@@PAPAX@Z @ 0x69B16AA5
 * Callers:
 *     ?_AddFirstItemToCommandArray@CRegistryVerbsContextMenu@@AAEJIPAVCMenuMatchCommand@@@Z @ 0x69B16C98 (-_AddFirstItemToCommandArray@CRegistryVerbsContextMenu@@AAEJIPAVCMenuMatchCommand@@@Z.c)
 *     ?_GetAppSource@CRegistryVerbsContextMenu@@AAEJPBGPAPAUIQuerySource@@@Z @ 0x69B171B0 (-_GetAppSource@CRegistryVerbsContextMenu@@AAEJPBGPAPAUIQuerySource@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_EnsureAssocObject@CRegistryVerbsContextMenu@@AAEJXZ @ 0x698FDCE1 (-_EnsureAssocObject@CRegistryVerbsContextMenu@@AAEJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CRegistryVerbsContextMenu::GetVerbAssocObject(
        CRegistryVerbsContextMenu *this,
        int a2,
        unsigned int a3,
        int a4,
        int a5)
{
  int v6; // esi
  void *v8[5]; // [esp+1Ch] [ebp-14h] BYREF

  v8[0] = 0;
  v8[4] = 0;
  v6 = CRegistryVerbsContextMenu::_EnsureAssocObject(this);
  if ( v6 >= 0 )
  {
    v6 = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 14))(
           ***((_DWORD ***)this + 14),
           *((_DWORD *)this + 14),
           &_GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
           v8);
    if ( v6 >= 0 )
      v6 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, int, int, int))(*(_DWORD *)v8[0] + 32))(
             *(_DWORD *)(*(_DWORD *)v8[0] + 32),
             v8[0],
             a3,
             a2,
             a4,
             a5);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v8);
  return v6;
}
