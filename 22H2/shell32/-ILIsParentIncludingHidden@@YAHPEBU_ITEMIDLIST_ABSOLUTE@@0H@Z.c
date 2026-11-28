/*
 * XREFs of ?ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z @ 0x1800B8588
 * Callers:
 *     ?_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z @ 0x180076C04 (-_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x18007C9C0 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x18007D510 (-_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z.c)
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x18007EFA0 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 *     ?_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z @ 0x18007F9D0 (-_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z.c)
 *     ?_OkayToNotifyTranslatedEvent@CAnyAlias@@IEAAHPEBVCNotifyEvent@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z @ 0x1802A2394 (-_OkayToNotifyTranslatedEvent@CAnyAlias@@IEAAHPEBVCNotifyEvent@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z.c)
 * Callees:
 *     _ILIsParent @ 0x180082440 (_ILIsParent.c)
 *     ILCloneCB @ 0x1800B6EE8 (ILCloneCB.c)
 *     ?ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z @ 0x1800B85FC (-ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z.c)
 */

__int64 __fastcall ILIsParentIncludingHidden(
        const struct _ITEMIDLIST_ABSOLUTE *a1,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        int a3)
{
  unsigned int v5; // ebx
  unsigned __int16 *v6; // rax
  char *v8; // rax
  char *v9; // rdi

  v5 = 0;
  v6 = ILIsParent((unsigned __int16 *)a1, (unsigned __int16 *)a2, a3);
  if ( v6 )
  {
    v8 = ILCloneCB(a2, (unsigned int)((_DWORD)v6 - (_DWORD)a2));
    v9 = v8;
    if ( v8 )
    {
      v5 = ILIsEqualIncludingHiddenEx(v8, a1, 4294967294LL);
      CoTaskMemFree(v9);
    }
  }
  return v5;
}
