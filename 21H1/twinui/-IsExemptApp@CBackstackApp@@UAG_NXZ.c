/*
 * XREFs of ?IsExemptApp@CBackstackApp@@UAG_NXZ @ 0x100AE690
 * Callers:
 *     ?GetBackstack@CBackstackManager@@UAGJPAPAUIObjectArray@@H@Z @ 0x10105160 (-GetBackstack@CBackstackManager@@UAGJPAPAUIObjectArray@@H@Z.c)
 * Callees:
 *     <none>
 */

bool __stdcall CBackstackApp::IsExemptApp(CBackstackApp *this)
{
  return *((_BYTE *)this + 24);
}
