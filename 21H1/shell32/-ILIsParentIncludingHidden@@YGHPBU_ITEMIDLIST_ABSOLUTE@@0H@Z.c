/*
 * XREFs of ?ILIsParentIncludingHidden@@YGHPBU_ITEMIDLIST_ABSOLUTE@@0H@Z @ 0x69969567
 * Callers:
 *     ?v_SendNotification@CAnyAlias@@MAEXPBVCNotifyEvent@@HP6GXPAUHWND__@@IKJ@Z@Z @ 0x6993DC70 (-v_SendNotification@CAnyAlias@@MAEXPBVCNotifyEvent@@HP6GXPAUHWND__@@IKJ@Z@Z.c)
 *     ?_IsDupe@CCollapsingClient@@AAEHPBVCNotifyEvent@@PAH@Z @ 0x69940E60 (-_IsDupe@CCollapsingClient@@AAEHPBVCNotifyEvent@@PAH@Z.c)
 *     ?_UpdateAliases@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellItemArray@@1@Z @ 0x69942050 (-_UpdateAliases@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellItemArray@@1@Z.c)
 *     ?_MaybeAddEvent@CCollapsingClient@@AAEHPAVCNotifyEvent@@H@Z @ 0x69943B10 (-_MaybeAddEvent@CCollapsingClient@@AAEHPAVCNotifyEvent@@H@Z.c)
 *     ?_OkayToNotifyTranslatedEvent@CAnyAlias@@IAEHPBVCNotifyEvent@@JPBU_ITEMIDLIST_ABSOLUTE@@1@Z @ 0x69AB4C43 (-_OkayToNotifyTranslatedEvent@CAnyAlias@@IAEHPBVCNotifyEvent@@JPBU_ITEMIDLIST_ABSOLUTE@@1@Z.c)
 * Callees:
 *     _ILCloneCB@8 @ 0x69904285 (_ILCloneCB@8.c)
 *     __ILIsParent@12 @ 0x6993B175 (__ILIsParent@12.c)
 *     ?ILIsEqualIncludingHiddenEx@@YGHPBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z @ 0x699695AF (-ILIsEqualIncludingHiddenEx@@YGHPBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z.c)
 */

int __userpurge ILIsParentIncludingHidden@<eax>(
        char *a1@<edx>,
        unsigned __int16 *a2@<ecx>,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        int a5)
{
  int v7; // edi
  unsigned __int16 *v8; // eax
  char *v9; // eax
  char *v10; // esi

  v7 = 0;
  v8 = _ILIsParent(a2, a1, (int)a3);
  if ( v8 )
  {
    v9 = ILCloneCB((char *)v8 - a1, a1, (int)a1);
    v10 = v9;
    if ( v9 )
    {
      v7 = ILIsEqualIncludingHiddenEx(v9, a2, -2);
      CoTaskMemFree(v10);
    }
  }
  return v7;
}
