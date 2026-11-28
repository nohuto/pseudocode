/*
 * XREFs of ?_Next@CEnumChildIDListOverItemCollection@@EAEHPAPAU_ITEMID_CHILD@@@Z @ 0x69A4F2E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z @ 0x6990425E (-SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

BOOL __thiscall CEnumChildIDListOverItemCollection::_Next(
        CEnumChildIDListOverItemCollection *this,
        struct _ITEMID_CHILD **a2)
{
  int v2; // esi
  unsigned __int16 *v3; // eax
  void *v5; // [esp+10h] [ebp-18h] BYREF
  void *v6[4]; // [esp+14h] [ebp-14h] BYREF
  int v7; // [esp+24h] [ebp-4h]

  v5 = 0;
  *a2 = 0;
  v7 = 0;
  v2 = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, GUID *, void **))(**((_DWORD **)this + 3) + 16))(
         *(_DWORD *)(**((_DWORD **)this + 3) + 16),
         *((_DWORD *)this + 3),
         *((_DWORD *)this + 2),
         &_GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
         &v5);
  if ( v2 >= 0 )
  {
    v6[0] = 0;
    LOBYTE(v7) = 1;
    v2 = (*(int (__thiscall **)(_DWORD, void *, int *, GUID *, void **))(*(_DWORD *)v5 + 36))(
           *(_DWORD *)(*(_DWORD *)v5 + 36),
           v5,
           dword_698477A8,
           &_GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
           v6);
    if ( v2 >= 0 )
    {
      v3 = (unsigned __int16 *)(*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6[0] + 12))(
                                 *(_DWORD *)(*(_DWORD *)v6[0] + 12),
                                 v6[0]);
      v2 = SHILCloneFirst(v3, (int *)a2);
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v6);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v5);
  return v2 >= 0;
}
