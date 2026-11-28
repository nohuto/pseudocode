/*
 * XREFs of ?_OptionallySendUpdate@CAnyAlias@@IAEHPBVCNotifyEvent@@@Z @ 0x6993E634
 * Callers:
 *     ?v_SendNotification@CAnyAlias@@MAEXPBVCNotifyEvent@@HP6GXPAUHWND__@@IKJ@Z@Z @ 0x6993DC70 (-v_SendNotification@CAnyAlias@@MAEXPBVCNotifyEvent@@HP6GXPAUHWND__@@IKJ@Z@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     ?NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x699404E0 (-NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?CompareItems@@YGJPAUIShellItem@@0PAW4COMPARE_ITEMS_RESULT@@@Z @ 0x6995E151 (-CompareItems@@YGJPAUIShellItem@@0PAW4COMPARE_ITEMS_RESULT@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __userpurge CAnyAlias::_OptionallySendUpdate@<eax>(
        CAnyAlias *this@<ecx>,
        struct IShellItem *a2@<esi>,
        const struct CNotifyEvent *a3)
{
  CAnyAlias *v3; // ebx
  BOOL v4; // edi
  unsigned int v6; // ebx
  int v7; // [esp-4h] [ebp-34h]
  enum COMPARE_ITEMS_RESULT *v8; // [esp+0h] [ebp-30h]
  struct IShellItem *v9; // [esp+0h] [ebp-30h]
  enum COMPARE_ITEMS_RESULT *v10; // [esp+4h] [ebp-2Ch]
  struct IShellItem v12; // [esp+10h] [ebp-20h] BYREF
  void *v13; // [esp+14h] [ebp-1Ch] BYREF
  void *v14; // [esp+18h] [ebp-18h] BYREF
  void *ppv; // [esp+1Ch] [ebp-14h] BYREF
  void *v16; // [esp+20h] [ebp-10h] BYREF
  void *v17; // [esp+24h] [ebp-Ch] BYREF
  unsigned int v18; // [esp+28h] [ebp-8h] BYREF

  v3 = this;
  v4 = 0;
  if ( (*(_DWORD *)a3 & 0x1E0) != 0
    && SHCreateItemFromIDList(*((LPCITEMIDLIST *)a3 + 1), &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
  {
    if ( SHCreateItemFromIDList(*((LPCITEMIDLIST *)v3 + 14), &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v16) >= 0 )
    {
      if ( CompareItems(&v12, a2, v8) >= 0 && ((int)v12.lpVtbl & 0xA) != 0 )
      {
        v4 = 1;
      }
      else
      {
        v4 = 0;
        if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)v16 + 12))(
               *(_DWORD *)(*(_DWORD *)v16 + 12),
               v16,
               0,
               &BHID_SFObject,
               &_GUID_fdbee76e_f12b_408e_93ab_9be8521000d9,
               &v13) >= 0 )
        {
          if ( (*(int (__thiscall **)(_DWORD, void *, void **, int))(*(_DWORD *)v13 + 12))(
                 *(_DWORD *)(*(_DWORD *)v13 + 12),
                 v13,
                 &v17,
                 v7) >= 0 )
          {
            v18 = 0;
            (*(void (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v17 + 28))(
              *(_DWORD *)(*(_DWORD *)v17 + 28),
              v17,
              &v18);
            v6 = 0;
            do
            {
              if ( v6 >= v18 )
                break;
              if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int, void **))(*(_DWORD *)v17 + 32))(
                     *(_DWORD *)(*(_DWORD *)v17 + 32),
                     v17,
                     v6,
                     &v14) >= 0 )
              {
                v4 = CompareItems(&v12, v9, v10) >= 0 && ((int)v12.lpVtbl & 0xA) != 0;
                (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
              }
              ++v6;
            }
            while ( !v4 );
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v17 + 8))(*(_DWORD *)(*(_DWORD *)v17 + 8), v17);
            v3 = this;
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
        }
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    if ( v4 )
      CChangeNotify::NotifyEvent(
        *((CChangeNotify **)v3 + 7),
        4096,
        0x4000u,
        *((const struct _ITEMIDLIST_ABSOLUTE **)v3 + 14),
        0,
        *((_DWORD *)a3 + 3));
  }
  return v4;
}
