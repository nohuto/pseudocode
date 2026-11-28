/*
 * XREFs of ?_AddTryHarderForCurrentLibrary@CDefView@@AAEJPAUIObjectCollection@@@Z @ 0x69A482CF
 * Callers:
 *     ?_AddTryHarderItemsFromView@CDefView@@AAEJPAUIObjectCollection@@@Z @ 0x69A48D39 (-_AddTryHarderItemsFromView@CDefView@@AAEJPAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetLibraryAncestor@@YGJPAUIShellItem@@HPAPAU1@@Z @ 0x698C994D (-GetLibraryAncestor@@YGJPAUIShellItem@@HPAPAU1@@Z.c)
 *     ?IUnknown_QueryObject@@YGJPAUIUnknown@@ABU_GUID@@1PAPAX@Z @ 0x699280A1 (-IUnknown_QueryObject@@YGJPAUIUnknown@@ABU_GUID@@1PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetAccessibleLibraryLocationCount@@YGJPAUILibraryDescription@@PAK@Z @ 0x69A3E626 (-GetAccessibleLibraryLocationCount@@YGJPAUILibraryDescription@@PAK@Z.c)
 *     ?_AddTryHarderForLibraryItem@CDefView@@AAEJPAUIShellItem@@PAUIObjectCollection@@@Z @ 0x69A485B9 (-_AddTryHarderForLibraryItem@CDefView@@AAEJPAUIShellItem@@PAUIObjectCollection@@@Z.c)
 */

int __userpurge CDefView::_AddTryHarderForCurrentLibrary@<eax>(
        CDefView *this@<ecx>,
        int a2@<esi>,
        struct IObjectCollection *a3)
{
  int AccessibleLibraryLocationCount; // edi
  CDefView *v5; // ecx
  const struct _GUID *v7; // [esp+0h] [ebp-34h]
  int v8; // [esp+0h] [ebp-34h]
  void **v9; // [esp+4h] [ebp-30h]
  struct IShellItem **v10; // [esp+4h] [ebp-30h]
  struct _GUID v11; // [esp+Ch] [ebp-28h] BYREF
  void *v12; // [esp+1Ch] [ebp-18h] BYREF
  void *v13; // [esp+20h] [ebp-14h] BYREF
  struct IShellItem v14; // [esp+24h] [ebp-10h] BYREF
  unsigned int v15; // [esp+28h] [ebp-Ch] BYREF
  unsigned int v16; // [esp+2Ch] [ebp-8h] BYREF

  AccessibleLibraryLocationCount = 0;
  v5 = (CDefView *)*((_DWORD *)this + 78);
  if ( v5
    && IUnknown_QueryObject(
         &_GUID_c3be0d61_c82a_4abe_bf10_330f84a45c82,
         v5,
         (struct IUnknown *)&_GUID_607c87f7_0696_4558_a368_de5e59cfe456,
         &v11,
         v7,
         v9) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, unsigned int, _DWORD, GUID *, unsigned __int16 *, int))(*(_DWORD *)v11.Data1 + 84))(
           *(_DWORD *)(*(_DWORD *)v11.Data1 + 84),
           v11.Data1,
           0,
           &_GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
           &v11.Data2,
           a2) >= 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, GUID *, void **))(**(_DWORD **)&v11.Data2 + 32))(
             *(_DWORD *)(**(_DWORD **)&v11.Data2 + 32),
             *(_DWORD *)&v11.Data2,
             0,
             &_GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
             &v13) >= 0 )
      {
        v16 = 0;
        (*(void (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v13 + 12))(
          *(_DWORD *)(*(_DWORD *)v13 + 12),
          v13,
          &v16);
        if ( v16 == 1 )
        {
          AccessibleLibraryLocationCount = (*(int (__thiscall **)(_DWORD, void *, _DWORD, GUID *, unsigned __int8 *))(*(_DWORD *)v13 + 16))(
                                             *(_DWORD *)(*(_DWORD *)v13 + 16),
                                             v13,
                                             0,
                                             &_GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                                             v11.Data4);
          if ( !AccessibleLibraryLocationCount )
          {
            AccessibleLibraryLocationCount = (*(int (__thiscall **)(_DWORD, _DWORD, GUID *, unsigned __int8 *))(**(_DWORD **)v11.Data4 + 60))(
                                               *(_DWORD *)(**(_DWORD **)v11.Data4 + 60),
                                               *(_DWORD *)v11.Data4,
                                               &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                               &v11.Data4[4]);
            if ( AccessibleLibraryLocationCount >= 0 )
            {
              if ( GetLibraryAncestor(0, *(_DWORD ***)&v11.Data4[4], (IUnknown **)this, (IUnknown **)&v14, v8, v10) >= 0 )
              {
                if ( (*((int (__thiscall **)(_DWORD, struct IShellItemVtbl *, _DWORD, const GUID *, GUID *, void **))v14.lpVtbl->QueryInterface
                      + 3))(
                       *((_DWORD *)v14.lpVtbl->QueryInterface + 3),
                       v14.lpVtbl,
                       0,
                       &BHID_SFObject,
                       &_GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
                       &v12) >= 0 )
                {
                  AccessibleLibraryLocationCount = GetAccessibleLibraryLocationCount((int)v12, &v15);
                  if ( AccessibleLibraryLocationCount >= 0 && v15 > 1 )
                    AccessibleLibraryLocationCount = CDefView::_AddTryHarderForLibraryItem(
                                                       this,
                                                       (struct IShellItem *)v14.lpVtbl,
                                                       a3);
                  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
                }
                (*((void (__thiscall **)(_DWORD, struct IShellItemVtbl *))v14.lpVtbl->QueryInterface + 2))(
                  *((_DWORD *)v14.lpVtbl->QueryInterface + 2),
                  v14.lpVtbl);
              }
              (*(void (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)&v11.Data4[4] + 8))(
                *(_DWORD *)(**(_DWORD **)&v11.Data4[4] + 8),
                *(_DWORD *)&v11.Data4[4]);
            }
            (*(void (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)v11.Data4 + 8))(
              *(_DWORD *)(**(_DWORD **)v11.Data4 + 8),
              *(_DWORD *)v11.Data4);
          }
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
      }
      (*(void (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)&v11.Data2 + 8))(
        *(_DWORD *)(**(_DWORD **)&v11.Data2 + 8),
        *(_DWORD *)&v11.Data2);
    }
    (*(void (__thiscall **)(_DWORD, unsigned int))(*(_DWORD *)v11.Data1 + 8))(
      *(_DWORD *)(*(_DWORD *)v11.Data1 + 8),
      v11.Data1);
  }
  return AccessibleLibraryLocationCount;
}
