/*
 * XREFs of ?PropertiesMatch@CAutoplayDialog@@QAEHKH@Z @ 0x101D05C4
 * Callers:
 *     ?InitVolumeAutoplay@CAutoPlayUI@@UAGJPAUIAutoPlayDeviceDataManager@@PBG1KKK11H11PAUHWND__@@@Z @ 0x101C99B0 (-InitVolumeAutoplay@CAutoPlayUI@@UAGJPAUIAutoPlayDeviceDataManager@@PBG1KKK11H11PAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall CAutoplayDialog::PropertiesMatch(CAutoplayDialog *this, unsigned int a2, int a3)
{
  return a2 == *((_DWORD *)this + 61) && a3 == *((_DWORD *)this + 65);
}
