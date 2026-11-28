/*
 * XREFs of ?SetInitialKeyFocus@PermissionsUI@@QAEXXZ @ 0x10400A74
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_ae2a97b8f2345e28c8c91d1aa04bf88b___::DoInvoke @ 0x10400F70 (CSafeElementProxy--InvokeHelper__lambda_ae2a97b8f2345e28c8c91d1aa04bf88b___--DoInvoke.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall PermissionsUI::SetInitialKeyFocus(PermissionsUI *this)
{
  int v2; // eax
  _BYTE v3[12]; // [esp+8h] [ebp-Ch] BYREF

  DirectUI::NavReference::Init((DirectUI::NavReference *)v3, this, 0);
  v2 = (*(int (__thiscall **)(PermissionsUI *, _DWORD, int, _BYTE *, int))(*(_DWORD *)this + 76))(this, 0, 11, v3, 1);
  if ( v2 )
    (*(void (__thiscall **)(int))(*(_DWORD *)v2 + 84))(v2);
}
