/*
 * XREFs of ?GetRealLocations@CPublishedItemsFolder@@UAGJPAPAUIShellItemArray@@@Z @ 0x69B498F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Destroy@?$CDPA_Base@U_ITEMID_CHILD@@VCTContainer_PolicyCoTaskMem@@@@QAEHXZ @ 0x698AB42A (-Destroy@-$CDPA_Base@U_ITEMID_CHILD@@VCTContainer_PolicyCoTaskMem@@@@QAEHXZ.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?AreItemsEqualByPath@@YGHPAUIShellItem@@0@Z @ 0x69B48B58 (-AreItemsEqualByPath@@YGHPAUIShellItem@@0@Z.c)
 *     ?_GetTargetItemForIDList@CPublishedItemsFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x69B4BF32 (-_GetTargetItemForIDList@CPublishedItemsFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z.c)
 *     ?_IsOnline@CPublishedItemsFolder@@AAE_NXZ @ 0x69B4C147 (-_IsOnline@CPublishedItemsFolder@@AAE_NXZ.c)
 */

int __stdcall CPublishedItemsFolder::GetRealLocations(CPublishedItemsFolder *this, struct IShellItemArray **a2)
{
  int v2; // ebx
  int TargetItemForIDList; // edi
  int v4; // ecx
  const struct _ITEMIDLIST_RELATIVE *Ptr; // eax
  int v6; // eax
  unsigned int v7; // ebx
  INT_PTR v9; // [esp-4h] [ebp-5Ch]
  int v10; // [esp+18h] [ebp-40h]
  int v11; // [esp+1Ch] [ebp-3Ch]
  _DWORD pData[2]; // [esp+20h] [ebp-38h] BYREF
  int v13; // [esp+28h] [ebp-30h]
  void *v14; // [esp+2Ch] [ebp-2Ch] BYREF
  void *v15; // [esp+30h] [ebp-28h] BYREF
  void *v16; // [esp+34h] [ebp-24h] BYREF
  void *v17; // [esp+38h] [ebp-20h] BYREF
  unsigned int v18; // [esp+3Ch] [ebp-1Ch] BYREF
  int v19; // [esp+40h] [ebp-18h] BYREF
  HDPA hdpa[5]; // [esp+44h] [ebp-14h] BYREF

  v2 = 0;
  *a2 = 0;
  if ( !CPublishedItemsFolder::_IsOnline((CPublishedItemsFolder *)((char *)this - 60)) )
    return -2147467259;
  TargetItemForIDList = CShellItemArrayAsCollection_CreateInstance(0, &_GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &v17);
  if ( TargetItemForIDList >= 0 )
  {
    hdpa[0] = 0;
    hdpa[4] = 0;
    hdpa[0] = DPA_Create(5);
    if ( hdpa[0] )
    {
      pData[0] = *((_DWORD *)this + 8);
      pData[1] = hdpa;
      v13 = 0;
      if ( SHCreateThread(
             (LPTHREAD_START_ROUTINE)CViewGroup::OnUniqueLeafCountChanged,
             pData,
             0x208u,
             CPublishedItemsFolder::s_SyncEnumItems) )
      {
        TargetItemForIDList = v13;
        if ( v13 >= 0 )
        {
          v10 = 0;
          do
          {
            if ( hdpa[0] )
              v4 = *(_DWORD *)hdpa[0];
            else
              v4 = 0;
            if ( v2 >= v4 )
              break;
            LODWORD(v9) = v2;
            Ptr = (const struct _ITEMIDLIST_RELATIVE *)g_pfn_DPA_GetPtr(hdpa[0], v9);
            TargetItemForIDList = CPublishedItemsFolder::_GetTargetItemForIDList(
                                    (CPublishedItemsFolder *)((char *)this - 60),
                                    Ptr,
                                    &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                    &v14);
            if ( TargetItemForIDList >= 0 )
            {
              TargetItemForIDList = (*(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v14 + 16))(
                                      *(_DWORD *)(*(_DWORD *)v14 + 16),
                                      v14,
                                      &v16);
              if ( TargetItemForIDList >= 0 )
              {
                v19 = 0x40000000;
                if ( !(*(int (__thiscall **)(_DWORD, void *, int, int *))(*(_DWORD *)v16 + 24))(
                        *(_DWORD *)(*(_DWORD *)v16 + 24),
                        v16,
                        0x40000000,
                        &v19) )
                {
                  v11 = 1;
                  if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v17 + 12))(
                         *(_DWORD *)(*(_DWORD *)v17 + 12),
                         v17,
                         &v18) < 0 )
                    goto LABEL_24;
                  v6 = 1;
                  v7 = 0;
                  do
                  {
                    if ( v7 >= v18 )
                      break;
                    if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int, GUID *, void **))(*(_DWORD *)v17 + 16))(
                           *(_DWORD *)(*(_DWORD *)v17 + 16),
                           v17,
                           v7,
                           &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                           &v15) >= 0 )
                    {
                      v11 = !AreItemsEqualByPath((int)v15, (int)v16) ? v11 : 0;
                      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(
                        *(_DWORD *)(*(_DWORD *)v15 + 8),
                        v15);
                    }
                    v6 = v11;
                    ++v7;
                  }
                  while ( v11 );
                  if ( v6 )
LABEL_24:
                    TargetItemForIDList = (*(int (__thiscall **)(_DWORD, void *, void *))(*(_DWORD *)v17 + 20))(
                                            *(_DWORD *)(*(_DWORD *)v17 + 20),
                                            v17,
                                            v16);
                }
                (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
                v2 = v10;
              }
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
            }
            v10 = ++v2;
          }
          while ( TargetItemForIDList >= 0 );
          if ( TargetItemForIDList >= 0 )
            TargetItemForIDList = (**(int (__thiscall ***)(_DWORD, void *, GUID *, struct IShellItemArray **))v17)(
                                    **(_DWORD **)v17,
                                    v17,
                                    &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                    a2);
        }
      }
      else
      {
        TargetItemForIDList = -2147467259;
      }
    }
    else
    {
      TargetItemForIDList = -2147024882;
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v17 + 8))(*(_DWORD *)(*(_DWORD *)v17 + 8), v17);
    if ( hdpa[0] )
      CDPA_Base<_ITEMID_CHILD,CTContainer_PolicyCoTaskMem>::Destroy(hdpa);
  }
  return TargetItemForIDList;
}
