/*
 * XREFs of ?Clear@CIconCache@@QEAAXXZ @ 0x180374504
 * Callers:
 *     ?GetAccountProviders@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z @ 0x1803738A4 (-GetAccountProviders@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAP.c)
 *     ?GetAccounts@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z @ 0x180373BAC (-GetAccounts@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z.c)
 *     ?GetCredentials@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x18037402C (-GetCredentials@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z.c)
 *     ?Initialize@CIconCache@@QEAAJI@Z @ 0x180375218 (-Initialize@CIconCache@@QEAAJI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CIconCache::Clear(CIconCache *this)
{
  unsigned int i; // edi
  HICON hIcon[3]; // [rsp+20h] [rbp-18h]

  if ( *(_QWORD *)this )
  {
    for ( i = 0; i < *((_DWORD *)this + 3); ++i )
    {
      *(_OWORD *)hIcon = *(_OWORD *)(*(_QWORD *)this + 16LL * i);
      if ( hIcon[0] )
        LocalFree(hIcon[0]);
      if ( hIcon[1] )
        DestroyIcon(hIcon[1]);
    }
    LocalFree(*(HLOCAL *)this);
    *(_QWORD *)this = 0LL;
  }
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
}
