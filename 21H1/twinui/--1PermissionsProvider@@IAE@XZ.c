/*
 * XREFs of ??1PermissionsProvider@@IAE@XZ @ 0x1040159E
 * Callers:
 *     _lambda_d3f9941c2319ccad2d725ba128e64530_::operator() @ 0x10400E09 (_lambda_d3f9941c2319ccad2d725ba128e64530_--operator().c)
 *     ?_BackgroundLoader@PermissionsController@@AAEKXZ @ 0x10401090 (-_BackgroundLoader@PermissionsController@@AAEKXZ.c)
 *     ?Create@PermissionsProvider@@SGJPAUISettingsProvider@@PAVAppInfo@@ABU_GUID@@PAPAV1@@Z @ 0x104015D6 (-Create@PermissionsProvider@@SGJPAUISettingsProvider@@PAVAppInfo@@ABU_GUID@@PAPAV1@@Z.c)
 * Callees:
 *     ?Release@CAgileObjectContainer@@QAEKXZ @ 0x1011C051 (-Release@CAgileObjectContainer@@QAEKXZ.c)
 */

void __thiscall PermissionsProvider::~PermissionsProvider(LPVOID *this)
{
  CAgileObjectContainer *v2; // ecx
  CAgileObjectContainer *v3; // ecx

  CoTaskMemFree(this[7]);
  CoTaskMemFree(this[8]);
  v2 = (CAgileObjectContainer *)this[1];
  if ( v2 )
  {
    this[1] = 0;
    CAgileObjectContainer::Release(v2);
  }
  v3 = (CAgileObjectContainer *)*this;
  if ( *this )
  {
    *this = 0;
    CAgileObjectContainer::Release(v3);
  }
}
