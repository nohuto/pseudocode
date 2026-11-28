/*
 * XREFs of ?_GetDiscretionaryShareItemAt@CPublishedItemEnumerator@@AEAAJKPEAPEAUIPublishedItemDescription@@@Z @ 0x180365340
 * Callers:
 *     ?_GetItemDescAt@CPublishedItemEnumerator@@AEAAJKHPEAPEAUIPublishedItemDescription@@@Z @ 0x1803656D4 (-_GetItemDescAt@CPublishedItemEnumerator@@AEAAJKHPEAPEAUIPublishedItemDescription@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?AreItemsEqualByPath@@YAHPEAUIShellItem@@0@Z @ 0x180361C98 (-AreItemsEqualByPath@@YAHPEAUIShellItem@@0@Z.c)
 *     ?HasSharedItemsForCurrentUser@CDiscretionaryShareHelper@@QEAA_NPEAUIUnknown@@@Z @ 0x180389688 (-HasSharedItemsForCurrentUser@CDiscretionaryShareHelper@@QEAA_NPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CPublishedItemEnumerator::_GetDiscretionaryShareItemAt(
        CPublishedItemEnumerator *this,
        __int64 a2,
        struct IPublishedItemDescription **a3)
{
  int v5; // ebx
  bool HasSharedItemsForCurrentUser; // si
  unsigned int v7; // edi
  struct IUnknown *v9; // [rsp+30h] [rbp-30h] BYREF
  struct IShellItem *v10; // [rsp+38h] [rbp-28h] BYREF
  __int64 v11; // [rsp+40h] [rbp-20h] BYREF
  struct IShellItem *v12; // [rsp+48h] [rbp-18h] BYREF

  *a3 = 0LL;
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, GUID *, struct IUnknown **))(**((_QWORD **)this + 8) + 112LL))(
         *((_QWORD *)this + 8),
         a2,
         &GUID_c31d5a4b_88a3_4308_8f8d_e30a64ea46ce,
         &v9);
  if ( v5 >= 0 )
  {
    HasSharedItemsForCurrentUser = CDiscretionaryShareHelper::HasSharedItemsForCurrentUser(
                                     (CPublishedItemEnumerator *)((char *)this + 80),
                                     v9);
    if ( HasSharedItemsForCurrentUser )
    {
      v5 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IShellItem **))v9->lpVtbl[1].Release)(
             v9,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             &v12);
      if ( v5 < 0 )
      {
LABEL_17:
        ((void (__fastcall *)(struct IUnknown *))v9->lpVtbl->Release)(v9);
        return (unsigned int)v5;
      }
      v7 = 0;
      do
      {
        if ( !HasSharedItemsForCurrentUser || v7 >= *((_DWORD *)this + 10) )
          break;
        v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, __int64 *))(**((_QWORD **)this + 8) + 80LL))(
               *((_QWORD *)this + 8),
               v7,
               &GUID_c31d5a4b_88a3_4308_8f8d_e30a64ea46ce,
               &v11);
        if ( v5 >= 0 )
        {
          v5 = (*(__int64 (__fastcall **)(__int64, GUID *, struct IShellItem **))(*(_QWORD *)v11 + 40LL))(
                 v11,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 &v10);
          if ( v5 >= 0 )
          {
            HasSharedItemsForCurrentUser = !AreItemsEqualByPath(v10, v12);
            ((void (__fastcall *)(struct IShellItem *))v10->lpVtbl->Release)(v10);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        }
        ++v7;
      }
      while ( v5 >= 0 );
      ((void (__fastcall *)(struct IShellItem *))v12->lpVtbl->Release)(v12);
    }
    if ( v5 >= 0 )
    {
      if ( HasSharedItemsForCurrentUser )
        v5 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IPublishedItemDescription **))v9->lpVtbl->QueryInterface)(
               v9,
               &GUID_c31d5a4b_88a3_4308_8f8d_e30a64ea46ce,
               a3);
      else
        v5 = -2147467259;
    }
    goto LABEL_17;
  }
  return (unsigned int)v5;
}
