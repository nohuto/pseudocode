/*
 * XREFs of ?GetImmersiveApp@CBackstackApp@@UAGJABU_GUID@@PAPAX@Z @ 0x10105520
 * Callers:
 *     ?GetBackstack@CBackstackManager@@UAGJPAPAUIObjectArray@@H@Z @ 0x10105160 (-GetBackstack@CBackstackManager@@UAGJPAPAUIObjectArray@@H@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CBackstackApp::GetImmersiveApp(CBackstackApp *this, const struct _GUID *a2, void **a3)
{
  return (***((int (__thiscall ****)(_DWORD, _DWORD, const struct _GUID *, void **))this + 3))(
           ***((_DWORD ***)this + 3),
           *((_DWORD *)this + 3),
           a2,
           a3);
}
