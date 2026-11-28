/*
 * XREFs of ?_SetSearchInfoFromSavedSearch@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUISearchProtocolUrl@@@Z @ 0x69A62E58
 * Callers:
 *     ?_LaunchSearch@@YGJPAUHWND__@@PAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A6252B (-_LaunchSearch@@YGJPAUHWND__@@PAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?IUnknown_QueryObject@@YGJPAUIUnknown@@ABU_GUID@@1PAPAX@Z @ 0x699280A1 (-IUnknown_QueryObject@@YGJPAUIUnknown@@ABU_GUID@@1PAPAX@Z.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __usercall _SetSearchInfoFromSavedSearch@<eax>(
        int a1@<edx>,
        const ITEMIDLIST *a2@<ecx>,
        const struct _GUID *a3@<esi>)
{
  HRESULT Object; // edi
  int v6; // [esp-4h] [ebp-24h]
  void **v7; // [esp+0h] [ebp-20h]
  void *ppv; // [esp+8h] [ebp-18h] BYREF
  unsigned int v9; // [esp+Ch] [ebp-14h] BYREF
  int v10; // [esp+10h] [ebp-10h] BYREF
  void *v11; // [esp+14h] [ebp-Ch] BYREF
  void *v12; // [esp+18h] [ebp-8h] BYREF

  Object = SHBindToObject(0, a2, 0, &_GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &ppv);
  if ( Object >= 0 )
  {
    Object = IUnknown_QueryObject(
               &_GUID_c3be0d61_c82a_4abe_bf10_330f84a45c82,
               (CDefView *)ppv,
               (struct IUnknown *)&_GUID_607c87f7_0696_4558_a368_de5e59cfe456,
               (struct _GUID *)&v12,
               a3,
               v7);
    if ( Object >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, void *, GUID *, int *, int))(*(_DWORD *)v12 + 88))(
        *(_DWORD *)(*(_DWORD *)v12 + 88),
        v12,
        &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
        &v10,
        v6);
      (*(void (__thiscall **)(_DWORD, void *, _DWORD, GUID *, unsigned int *))(*(_DWORD *)v12 + 84))(
        *(_DWORD *)(*(_DWORD *)v12 + 84),
        v12,
        0,
        &_GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
        &v9);
      Object = (*(int (__thiscall **)(_DWORD, int, unsigned int, int))(*(_DWORD *)a1 + 12))(
                 *(_DWORD *)(*(_DWORD *)a1 + 12),
                 a1,
                 v9,
                 v10);
      if ( Object >= 0
        && (*(int (__thiscall **)(_DWORD, void *, GUID *, void **))(*(_DWORD *)v12 + 80))(
             *(_DWORD *)(*(_DWORD *)v12 + 80),
             v12,
             &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
             &v11) >= 0 )
      {
        Object = (*(int (__thiscall **)(_DWORD, int, void *))(*(_DWORD *)a1 + 16))(
                   *(_DWORD *)(*(_DWORD *)a1 + 16),
                   a1,
                   v11);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
      }
      SafeRelease<IFolderFilter>(&v10);
      SafeRelease<IBrowserProgressSessionProvider>((int *)&v9);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return Object;
}
