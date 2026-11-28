/*
 * XREFs of ?_InitResolveWith@CConflictResolutionDlg@@AEAAJXZ @ 0x18044262C
 * Callers:
 *     ?_InitSyncConflictUI@CConflictResolutionDlg@@AEAAJXZ @ 0x180442840 (-_InitSyncConflictUI@CConflictResolutionDlg@@AEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180083430 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_GetShellItems@CConflictResolutionDlg@@AEAAJPEAIPEAPEAPEAUIShellItem@@@Z @ 0x180441694 (-_GetShellItems@CConflictResolutionDlg@@AEAAJPEAIPEAPEAPEAUIShellItem@@@Z.c)
 *     ?GetReconcilerClsid@@YAJPEAPEAUIShellItem@@_KPEAU_GUID@@@Z @ 0x1805405D8 (-GetReconcilerClsid@@YAJPEAPEAUIShellItem@@_KPEAU_GUID@@@Z.c)
 *     ?GetReconcilerName@@YAJAEBU_GUID@@PEAGK@Z @ 0x1805406A8 (-GetReconcilerName@@YAJAEBU_GUID@@PEAGK@Z.c)
 */

__int64 __fastcall CConflictResolutionDlg::_InitResolveWith(DirectUI::Element **this)
{
  int ShellItems; // ebx
  unsigned int v3; // r8d
  const unsigned __int16 *ContentString; // rax
  unsigned int v6; // [rsp+20h] [rbp-E0h] BYREF
  struct IShellItem **v7; // [rsp+28h] [rbp-D8h] BYREF
  struct _GUID v8; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v9[264]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v10[264]; // [rsp+250h] [rbp+150h] BYREF

  ShellItems = 1;
  if ( !*((_BYTE *)this + 348) )
  {
    ShellItems = CConflictResolutionDlg::_GetShellItems((CConflictResolutionDlg *)this, &v6, &v7);
    if ( ShellItems >= 0 )
    {
      ShellItems = GetReconcilerClsid(v7, v6, &v8);
      if ( ShellItems >= 0 )
      {
        ShellItems = GetReconcilerName(&v8, v10, v3);
        if ( ShellItems >= 0 )
        {
          ContentString = DirectUI::Element::GetContentString(this[40], (struct DirectUI::Value **)&v7);
          if ( ContentString )
          {
            ShellItems = StringCchPrintfW(v9, 260LL, ContentString, v10);
            if ( ShellItems >= 0 )
            {
              ShellItems = DirectUI::Element::SetContentString(this[40], v9);
              DirectUI::Element::SetAccName(this[40], v9);
            }
            DirectUI::Value::Release((DirectUI::Value *)v7);
          }
        }
      }
    }
  }
  return (unsigned int)ShellItems;
}
