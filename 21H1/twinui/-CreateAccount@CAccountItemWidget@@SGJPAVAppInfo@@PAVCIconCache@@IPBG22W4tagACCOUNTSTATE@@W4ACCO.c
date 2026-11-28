/*
 * XREFs of ?CreateAccount@CAccountItemWidget@@SGJPAVAppInfo@@PAVCIconCache@@IPBG22W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@PAPAVCSettingsWidget@@@Z @ 0x10366B98
 * Callers:
 *     ?GetAccounts@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAPAVCSettingsWidget@@PAIPAPAG@Z @ 0x10365745 (-GetAccounts@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAPAVCSettingsWidget@@PAIPAPAG@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CAccountWidget@@IAE@XZ @ 0x10365D5A (--0CAccountWidget@@IAE@XZ.c)
 *     ?Initialize@CAccountItemWidget@@IAEJPAVAppInfo@@PAVCIconCache@@W4ACCOUNT_CMD_TYPE@@IPBG33W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@@Z @ 0x10366D2A (-Initialize@CAccountItemWidget@@IAEJPAVAppInfo@@PAVCIconCache@@W4ACCOUNT_CMD_TYPE@@IPBG33W4tagAC.c)
 */

int __fastcall CAccountItemWidget::CreateAccount(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        CAccountWidget **a9)
{
  CAccountWidget *v10; // eax
  CAccountWidget *v11; // edi
  int v12; // ebx

  *a9 = 0;
  v10 = (CAccountWidget *)operator new(0x4Cu);
  v11 = v10;
  if ( v10 )
  {
    CAccountWidget::CAccountWidget(v10);
    *(_DWORD *)v11 = &CAccountItemWidget::`vftable';
  }
  else
  {
    v11 = 0;
  }
  if ( !v11 )
    return -2147024882;
  v12 = CAccountItemWidget::Initialize(v11, a1, a2, 1, a3, a4, a5, a6, a7, a8);
  if ( v12 >= 0 )
    *a9 = v11;
  else
    (*(void (__thiscall **)(CAccountWidget *))(*(_DWORD *)v11 + 4))(v11);
  return v12;
}
