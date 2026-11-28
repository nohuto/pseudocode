/*
 * XREFs of ?Initialize@CIconCache@@QAEJI@Z @ 0x1036682A
 * Callers:
 *     ?GetAccountProviders@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAPAVCSettingsWidget@@PAIPAPAG@Z @ 0x103654F8 (-GetAccountProviders@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAPAVCSettingsWidget@@PAIPAPAG@Z.c)
 *     ?GetAccounts@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAPAVCSettingsWidget@@PAIPAPAG@Z @ 0x10365745 (-GetAccounts@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAPAVCSettingsWidget@@PAIPAPAG@Z.c)
 *     ?GetCredentials@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAPAVCSettingsWidget@@PAI@Z @ 0x10365ACE (-GetCredentials@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAPAVCSettingsWidget@@PAI@Z.c)
 * Callees:
 *     ?Clear@CIconCache@@QAEXXZ @ 0x10365E73 (-Clear@CIconCache@@QAEXXZ.c)
 */

int __thiscall CIconCache::Initialize(CIconCache *this, unsigned int a2)
{
  HLOCAL v3; // eax
  int v4; // esi
  SIZE_T v6; // [esp-4h] [ebp-14h]
  HLOCAL v7; // [esp+Ch] [ebp-4h]

  LODWORD(v6) = 8 * a2;
  v3 = LocalAlloc(0x40u, v6);
  v7 = v3;
  if ( !v3 )
    return -2147467261;
  v4 = 0;
  if ( *(_DWORD *)this )
  {
    CIconCache::Clear(this);
    v3 = v7;
  }
  *(_DWORD *)this = v3;
  *((_DWORD *)this + 1) = a2;
  *((_DWORD *)this + 2) = 0;
  return v4;
}
