/*
 * XREFs of ?CreateCredential@CAccountItemWidget@@SGJPAVAppInfo@@PAVCIconCache@@IW4ACCOUNT_CMD_TYPE@@PBG3PAPAVCSettingsWidget@@@Z @ 0x10366CA4
 * Callers:
 *     ?GetCredentials@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAPAVCSettingsWidget@@PAI@Z @ 0x10365ACE (-GetCredentials@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAPAVCSettingsWidget@@PAI@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CAccountWidget@@IAE@XZ @ 0x10365D5A (--0CAccountWidget@@IAE@XZ.c)
 *     ?Initialize@CAccountItemWidget@@IAEJPAVAppInfo@@PAVCIconCache@@W4ACCOUNT_CMD_TYPE@@IPBG33W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@@Z @ 0x10366D2A (-Initialize@CAccountItemWidget@@IAEJPAVAppInfo@@PAVCIconCache@@W4ACCOUNT_CMD_TYPE@@IPBG33W4tagAC.c)
 */

int __fastcall CAccountItemWidget::CreateCredential(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        CAccountWidget **a7)
{
  CAccountWidget *v8; // eax
  CAccountWidget *v9; // edi
  int v10; // ebx

  *a7 = 0;
  v8 = (CAccountWidget *)operator new(0x4Cu);
  v9 = v8;
  if ( v8 )
  {
    CAccountWidget::CAccountWidget(v8);
    *(_DWORD *)v9 = &CAccountItemWidget::`vftable';
  }
  else
  {
    v9 = 0;
  }
  if ( !v9 )
    return -2147024882;
  v10 = CAccountItemWidget::Initialize(v9, a1, a2, a4, a3, a5, 0, a6, 0, 2);
  if ( v10 >= 0 )
    *a7 = v9;
  else
    (*(void (__thiscall **)(CAccountWidget *))(*(_DWORD *)v9 + 4))(v9);
  return v10;
}
