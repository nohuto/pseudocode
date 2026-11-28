/*
 * XREFs of ?_OptionallySendUpdate@CAnyAlias@@IEAAHPEBVCNotifyEvent@@@Z @ 0x18007D0A0
 * Callers:
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x18007EFA0 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 * Callees:
 *     ?CompareItems@@YAJPEAUIShellItem@@0PEAW4COMPARE_ITEMS_RESULT@@@Z @ 0x18007A5A8 (-CompareItems@@YAJPEAUIShellItem@@0PEAW4COMPARE_ITEMS_RESULT@@@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x18007C9C0 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     SHCreateItemFromIDList @ 0x18007D360 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall CAnyAlias::_OptionallySendUpdate(CAnyAlias *this, const struct CNotifyEvent *a2)
{
  BOOL v2; // ebx
  unsigned int v6; // edi
  _BYTE v7[8]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v8; // [rsp+38h] [rbp-38h] BYREF
  struct IShellItem *v9; // [rsp+40h] [rbp-30h] BYREF
  void *ppv; // [rsp+48h] [rbp-28h] BYREF
  struct IShellItem *v11; // [rsp+50h] [rbp-20h] BYREF
  __int64 v12; // [rsp+58h] [rbp-18h] BYREF
  unsigned int v13; // [rsp+60h] [rbp-10h] BYREF

  v2 = 0;
  if ( (*(_DWORD *)a2 & 0x1E0) != 0
    && SHCreateItemFromIDList(*((LPCITEMIDLIST *)a2 + 1), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
  {
    if ( SHCreateItemFromIDList(*((LPCITEMIDLIST *)this + 11), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v9) >= 0 )
    {
      if ( (int)CompareItems((struct IUnknown *)ppv, (struct IUnknown *)v9, (enum COMPARE_ITEMS_RESULT *)v7) >= 0
        && (v7[0] & 0xA) != 0 )
      {
        v2 = 1;
      }
      else if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))v9->lpVtbl->BindToHandler)(
                  v9,
                  0LL,
                  &BHID_SFObject,
                  &GUID_fdbee76e_f12b_408e_93ab_9be8521000d9,
                  &v12) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 24LL))(v12, &v8) >= 0 )
        {
          v13 = 0;
          (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v8 + 56LL))(v8, &v13);
          v6 = 0;
          do
          {
            if ( v6 >= v13 )
              break;
            if ( (*(int (__fastcall **)(__int64, _QWORD, struct IShellItem **))(*(_QWORD *)v8 + 64LL))(v8, v6, &v11) >= 0 )
            {
              v2 = (int)CompareItems((struct IUnknown *)ppv, (struct IUnknown *)v11, (enum COMPARE_ITEMS_RESULT *)v7) >= 0
                && (v7[0] & 0xA) != 0;
              ((void (__fastcall *)(struct IShellItem *))v11->lpVtbl->Release)(v11);
            }
            ++v6;
          }
          while ( !v2 );
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
      ((void (__fastcall *)(struct IShellItem *))v9->lpVtbl->Release)(v9);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    if ( v2 )
      CChangeNotify::NotifyEvent(
        *((CChangeNotify **)this + 6),
        4096,
        0x4000u,
        *((const ITEMIDLIST **)this + 11),
        0LL,
        *((_DWORD *)a2 + 6));
  }
  return v2;
}
