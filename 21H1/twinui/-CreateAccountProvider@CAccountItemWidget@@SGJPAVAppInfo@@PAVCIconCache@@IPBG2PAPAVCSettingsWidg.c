/*
 * XREFs of ?CreateAccountProvider@CAccountItemWidget@@SGJPAVAppInfo@@PAVCIconCache@@IPBG2PAPAVCSettingsWidget@@@Z @ 0x10366C20
 * Callers:
 *     ?GetAccountProviders@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAPAVCSettingsWidget@@PAIPAPAG@Z @ 0x103654F8 (-GetAccountProviders@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAPAVCSettingsWidget@@PAIPAPAG@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CAccountWidget@@IAE@XZ @ 0x10365D5A (--0CAccountWidget@@IAE@XZ.c)
 *     ?Initialize@CAccountItemWidget@@IAEJPAVAppInfo@@PAVCIconCache@@W4ACCOUNT_CMD_TYPE@@IPBG33W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@@Z @ 0x10366D2A (-Initialize@CAccountItemWidget@@IAEJPAVAppInfo@@PAVCIconCache@@W4ACCOUNT_CMD_TYPE@@IPBG33W4tagAC.c)
 */

int __userpurge CAccountItemWidget::CreateAccountProvider@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct AppInfo *a3,
        struct CIconCache *a4,
        unsigned int a5,
        unsigned __int16 *a6,
        const unsigned __int16 *a7,
        struct CSettingsWidget **a8)
{
  CAccountWidget *v9; // eax
  CAccountWidget *v10; // edi
  int v11; // ebx

  *(_DWORD *)a6 = 0;
  v9 = (CAccountWidget *)operator new(0x4Cu);
  v10 = v9;
  if ( v9 )
  {
    CAccountWidget::CAccountWidget(v9);
    *(_DWORD *)v10 = &CAccountItemWidget::`vftable';
  }
  else
  {
    v10 = 0;
  }
  if ( !v10 )
    return -2147024882;
  v11 = CAccountItemWidget::Initialize(v10, a2, a1, 0, a3, a4, a5, 0, 0, 0);
  if ( v11 >= 0 )
    *(_DWORD *)a6 = v10;
  else
    (*(void (__thiscall **)(CAccountWidget *))(*(_DWORD *)v10 + 4))(v10);
  return v11;
}
