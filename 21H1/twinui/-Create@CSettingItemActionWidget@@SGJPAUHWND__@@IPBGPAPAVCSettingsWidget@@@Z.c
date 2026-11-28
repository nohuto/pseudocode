/*
 * XREFs of ?Create@CSettingItemActionWidget@@SGJPAUHWND__@@IPBGPAPAVCSettingsWidget@@@Z @ 0x10401E08
 * Callers:
 *     ?GetApplicationCommands@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAPAVCSettingsWidget@@PAIPA_N@Z @ 0x10365921 (-GetApplicationCommands@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAPAVCSettingsWidget@@PAIPA_N@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Initialize@CSettingItemActionWidget@@IAEJPAUHWND__@@IPBG@Z @ 0x10401EBE (-Initialize@CSettingItemActionWidget@@IAEJPAUHWND__@@IPBG@Z.c)
 *     ??1CActionWidget@@MAE@XZ @ 0x10401FD3 (--1CActionWidget@@MAE@XZ.c)
 */

int __userpurge CSettingItemActionWidget::Create@<eax>(
        unsigned int a1@<edx>,
        HWND a2@<ecx>,
        const unsigned __int16 *a3,
        CSettingItemActionWidget **a4,
        const unsigned __int16 *a5,
        struct CSettingsWidget **a6)
{
  CSettingItemActionWidget *v7; // esi
  int v8; // edi

  *a4 = 0;
  v7 = (CSettingItemActionWidget *)operator new(0x20u);
  if ( v7 )
  {
    *((_DWORD *)v7 + 1) = 0;
    *((_DWORD *)v7 + 2) = 0;
    *((_DWORD *)v7 + 3) = 0;
    *((_DWORD *)v7 + 4) = 0;
    *((_DWORD *)v7 + 5) = 0;
    *((_DWORD *)v7 + 6) = 0;
    *((_DWORD *)v7 + 7) = 0;
    *(_DWORD *)v7 = &CSettingItemActionWidget::`vftable';
  }
  else
  {
    v7 = 0;
  }
  if ( !v7 )
    return -2147024882;
  v8 = CSettingItemActionWidget::Initialize(v7, a2, a1, a3);
  if ( v8 >= 0 )
  {
    *a4 = v7;
  }
  else
  {
    *(_DWORD *)v7 = &CSettingItemActionWidget::`vftable';
    CActionWidget::~CActionWidget(v7);
    operator delete(v7);
  }
  return v8;
}
