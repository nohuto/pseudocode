/*
 * XREFs of ?_OkayToNotifyTranslatedEvent@CAnyAlias@@IAEHPBVCNotifyEvent@@JPBU_ITEMIDLIST_ABSOLUTE@@1@Z @ 0x69AB4C43
 * Callers:
 *     ?v_SendNotification@CAnyAlias@@MAEXPBVCNotifyEvent@@HP6GXPAUHWND__@@IKJ@Z@Z @ 0x6993DC70 (-v_SendNotification@CAnyAlias@@MAEXPBVCNotifyEvent@@HP6GXPAUHWND__@@IKJ@Z@Z.c)
 * Callees:
 *     _ILIsEqual@8 @ 0x6993CBC0 (_ILIsEqual@8.c)
 *     ?ILIsParentIncludingHidden@@YGHPBU_ITEMIDLIST_ABSOLUTE@@0H@Z @ 0x69969567 (-ILIsParentIncludingHidden@@YGHPBU_ITEMIDLIST_ABSOLUTE@@0H@Z.c)
 */

int __thiscall CAnyAlias::_OkayToNotifyTranslatedEvent(
        CAnyAlias *this,
        const struct CNotifyEvent *a2,
        int a3,
        ITEMIDLIST *pidl1,
        const struct _ITEMIDLIST_ABSOLUTE *a5)
{
  int v6; // esi
  const struct _ITEMIDLIST_ABSOLUTE *v8; // [esp+0h] [ebp-Ch]
  int v9; // [esp+4h] [ebp-8h]

  v6 = 0;
  if ( *((_DWORD *)this + 18)
    && *((_DWORD *)this + 20) == 5
    && (*(_DWORD *)a2 == 0x20000 || *(_DWORD *)a2 == 16)
    && ILIsEqual(pidl1, *((LPCITEMIDLIST *)this + 14)) )
  {
    return 0;
  }
  if ( (*((_DWORD *)a2 + 4) & 0x4000) == 0
    || a3 != *(_DWORD *)a2
    || (!pidl1 || !ILIsParentIncludingHidden((char *)pidl1, *((unsigned __int16 **)this + 1), 0, v8, v9))
    && (!a5 || !ILIsParentIncludingHidden((char *)a5, *((unsigned __int16 **)this + 1), 0, v8, v9)) )
  {
    return 1;
  }
  return v6;
}
