/*
 * XREFs of ?Clear@CIconCache@@QAEXXZ @ 0x10365E73
 * Callers:
 *     ?GetAccountProviders@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAPAVCSettingsWidget@@PAIPAPAG@Z @ 0x103654F8 (-GetAccountProviders@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAPAVCSettingsWidget@@PAIPAPAG@Z.c)
 *     ?GetAccounts@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAPAVCSettingsWidget@@PAIPAPAG@Z @ 0x10365745 (-GetAccounts@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAPAVCSettingsWidget@@PAIPAPAG@Z.c)
 *     ?GetCredentials@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAPAVCSettingsWidget@@PAI@Z @ 0x10365ACE (-GetCredentials@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAPAVCSettingsWidget@@PAI@Z.c)
 *     ?Initialize@CIconCache@@QAEJI@Z @ 0x1036682A (-Initialize@CIconCache@@QAEJI@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CIconCache::Clear(CIconCache *this)
{
  unsigned int i; // edi
  HICON v3; // ebx

  if ( *(_DWORD *)this )
  {
    for ( i = 0; i < *((_DWORD *)this + 2); ++i )
    {
      v3 = *(HICON *)(*(_DWORD *)this + 8 * i + 4);
      if ( *(_DWORD *)(*(_DWORD *)this + 8 * i) )
        LocalFree(*(HLOCAL *)(*(_DWORD *)this + 8 * i));
      if ( v3 )
        DestroyIcon(v3);
    }
    LocalFree(*(HLOCAL *)this);
    *(_DWORD *)this = 0;
  }
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
}
