/*
 * XREFs of ?_InitResolveWith@CConflictResolutionDlg@@AAEJXZ @ 0x69BF9D21
 * Callers:
 *     ?_InitSyncConflictUI@CConflictResolutionDlg@@AAEJXZ @ 0x69BF9EA3 (-_InitSyncConflictUI@CConflictResolutionDlg@@AAEJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetShellItems@CConflictResolutionDlg@@AAEJPAIPAPAPAUIShellItem@@@Z @ 0x69BF91D1 (-_GetShellItems@CConflictResolutionDlg@@AAEJPAIPAPAPAUIShellItem@@@Z.c)
 *     ?GetReconcilerClsid@@YGJPAPAUIShellItem@@IPAU_GUID@@@Z @ 0x69CBF3E3 (-GetReconcilerClsid@@YGJPAPAUIShellItem@@IPAU_GUID@@@Z.c)
 *     ?GetReconcilerName@@YGJABU_GUID@@PAGK@Z @ 0x69CBF4A3 (-GetReconcilerName@@YGJABU_GUID@@PAGK@Z.c)
 */

int __thiscall CConflictResolutionDlg::_InitResolveWith(DirectUI::Element **this)
{
  int ShellItems; // esi
  const struct _GUID *v3; // ecx
  const unsigned __int16 *ContentString; // eax
  unsigned int v6; // [esp+0h] [ebp-438h]
  unsigned __int16 *v7; // [esp+0h] [ebp-438h]
  struct _GUID *v8; // [esp+4h] [ebp-434h]
  unsigned int v9; // [esp+4h] [ebp-434h]
  unsigned int v10; // [esp+8h] [ebp-430h] BYREF
  struct IShellItem **v11; // [esp+Ch] [ebp-42Ch] BYREF
  struct IShellItem *v12; // [esp+10h] [ebp-428h] BYREF
  unsigned __int16 v13[260]; // [esp+20h] [ebp-418h] BYREF
  _BYTE v14[524]; // [esp+228h] [ebp-210h] BYREF

  ShellItems = 1;
  if ( !*((_BYTE *)this + 212) )
  {
    ShellItems = CConflictResolutionDlg::_GetShellItems((CConflictResolutionDlg *)this, &v10, &v11);
    if ( ShellItems >= 0 )
    {
      ShellItems = GetReconcilerClsid(&v12, v6, v8);
      if ( ShellItems >= 0 )
      {
        ShellItems = GetReconcilerName(v3, v7, v9);
        if ( ShellItems >= 0 )
        {
          ContentString = DirectUI::Element::GetContentString(this[49], (struct DirectUI::Value **)&v11);
          if ( ContentString )
          {
            ShellItems = StringCchPrintfW((va_list)this, v13, 260, ContentString, v14);
            if ( ShellItems >= 0 )
            {
              ShellItems = DirectUI::Element::SetContentString(this[49], v13);
              DirectUI::Element::SetAccName(this[49], v13);
            }
            DirectUI::Value::Release((DirectUI::Value *)v11);
          }
        }
      }
    }
  }
  return ShellItems;
}
