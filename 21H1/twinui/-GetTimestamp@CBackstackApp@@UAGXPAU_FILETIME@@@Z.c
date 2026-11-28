/*
 * XREFs of ?GetTimestamp@CBackstackApp@@UAGXPAU_FILETIME@@@Z @ 0x100AE330
 * Callers:
 *     ?GetBackstack@CBackstackManager@@UAGJPAPAUIObjectArray@@H@Z @ 0x10105160 (-GetBackstack@CBackstackManager@@UAGJPAPAUIObjectArray@@H@Z.c)
 * Callees:
 *     <none>
 */

void __stdcall CBackstackApp::GetTimestamp(CBackstackApp *this, struct _FILETIME *a2)
{
  *a2 = (struct _FILETIME)*((_QWORD *)this + 2);
}
