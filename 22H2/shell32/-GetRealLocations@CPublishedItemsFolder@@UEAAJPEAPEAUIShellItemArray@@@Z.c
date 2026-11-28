/*
 * XREFs of ?GetRealLocations@CPublishedItemsFolder@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x180362D10
 * Callers:
 *     <none>
 * Callees:
 *     DPA_DestroyCallback @ 0x1800B5560 (DPA_DestroyCallback.c)
 *     DPA_GetPtr @ 0x1800B5870 (DPA_GetPtr.c)
 *     DPA_Create @ 0x1800B63A0 (DPA_Create.c)
 *     DPA_Destroy @ 0x1800BE8F0 (DPA_Destroy.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?AreItemsEqualByPath@@YAHPEAUIShellItem@@0@Z @ 0x180361C98 (-AreItemsEqualByPath@@YAHPEAUIShellItem@@0@Z.c)
 *     ?_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x180365B24 (-_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPE.c)
 *     ?_IsOnline@CPublishedItemsFolder@@AEAA_NXZ @ 0x180365D90 (-_IsOnline@CPublishedItemsFolder@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPublishedItemsFolder::GetRealLocations(CPublishedItemsFolder *this, struct IShellItemArray **a2)
{
  CPublishedItemsFolder *v4; // r12
  int TargetItemForIDList; // ebx
  int v6; // esi
  int v7; // eax
  const struct _ITEMIDLIST_RELATIVE *Ptr; // rax
  int v9; // r14d
  unsigned int v10; // edi
  __int64 v12; // [rsp+30h] [rbp-50h] BYREF
  struct IShellItem *v13; // [rsp+38h] [rbp-48h] BYREF
  struct IShellItem *v14; // [rsp+40h] [rbp-40h] BYREF
  void *v15; // [rsp+48h] [rbp-38h] BYREF
  _QWORD pData[2]; // [rsp+50h] [rbp-30h] BYREF
  int v17; // [rsp+60h] [rbp-20h]
  HDPA hdpa; // [rsp+68h] [rbp-18h] BYREF
  int v19; // [rsp+70h] [rbp-10h] BYREF
  unsigned int v20; // [rsp+74h] [rbp-Ch] BYREF

  *a2 = 0LL;
  v4 = (CPublishedItemsFolder *)((char *)this - 120);
  if ( CPublishedItemsFolder::_IsOnline((CPublishedItemsFolder *)((char *)this - 120)) )
  {
    TargetItemForIDList = CShellItemArrayAsCollection_CreateInstance(
                            0LL,
                            &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                            &v12);
    if ( TargetItemForIDList >= 0 )
    {
      hdpa = 0LL;
      hdpa = g_pfn_DPA_Create(5);
      if ( hdpa )
      {
        pData[0] = *((_QWORD *)this + 8);
        pData[1] = &hdpa;
        v17 = 0;
        if ( SHCreateThread(
               (LPTHREAD_START_ROUTINE)CAutoPlayVerb::DragLeave,
               pData,
               0x208u,
               CPublishedItemsFolder::s_SyncEnumItems) )
        {
          TargetItemForIDList = v17;
          if ( v17 >= 0 )
          {
            v6 = 0;
            do
            {
              if ( hdpa )
                v7 = *(_DWORD *)hdpa;
              else
                v7 = 0;
              if ( v6 >= v7 )
                break;
              Ptr = (const struct _ITEMIDLIST_RELATIVE *)g_pfn_DPA_GetPtr(hdpa, v6);
              TargetItemForIDList = CPublishedItemsFolder::_GetTargetItemForIDList(
                                      v4,
                                      Ptr,
                                      &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                      &v15);
              if ( TargetItemForIDList >= 0 )
              {
                TargetItemForIDList = (*(__int64 (__fastcall **)(void *, struct IShellItem **))(*(_QWORD *)v15 + 32LL))(
                                        v15,
                                        &v13);
                if ( TargetItemForIDList >= 0 )
                {
                  v19 = 0x40000000;
                  if ( !((unsigned int (__fastcall *)(struct IShellItem *, __int64, int *))v13->lpVtbl->GetAttributes)(
                          v13,
                          0x40000000LL,
                          &v19) )
                  {
                    v9 = 1;
                    if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v12 + 24LL))(v12, &v20) < 0 )
                      goto LABEL_26;
                    v10 = 0;
                    do
                    {
                      if ( v10 >= v20 )
                        break;
                      if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, struct IShellItem **))(*(_QWORD *)v12 + 32LL))(
                             v12,
                             v10,
                             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                             &v14) >= 0 )
                      {
                        if ( AreItemsEqualByPath(v14, v13) )
                          v9 = 0;
                        ((void (__fastcall *)(struct IShellItem *))v14->lpVtbl->Release)(v14);
                      }
                      ++v10;
                    }
                    while ( v9 );
                    if ( v9 )
LABEL_26:
                      TargetItemForIDList = (*(__int64 (__fastcall **)(__int64, struct IShellItem *))(*(_QWORD *)v12 + 40LL))(
                                              v12,
                                              v13);
                  }
                  ((void (__fastcall *)(struct IShellItem *))v13->lpVtbl->Release)(v13);
                }
                (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
              }
              ++v6;
            }
            while ( TargetItemForIDList >= 0 );
            if ( TargetItemForIDList >= 0 )
              TargetItemForIDList = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IShellItemArray **))v12)(
                                      v12,
                                      &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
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
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      if ( hdpa )
      {
        g_pfn_DPA_DestroyCallback(hdpa, (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
        hdpa = 0LL;
        DPA_Destroy(0LL);
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)TargetItemForIDList;
}
