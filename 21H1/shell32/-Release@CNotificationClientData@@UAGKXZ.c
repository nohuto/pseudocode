/*
 * XREFs of ?Release@CNotificationClientData@@UAGKXZ @ 0x69AB4110
 * Callers:
 *     ?CNotificationClientData_CreateInstance@@YGJKPAUIShellItem@@PAUHWND__@@KW4NOTIFICATION_CLIENT_FLAGS@@HJIABU_GUID@@PAPAX@Z @ 0x69AB3037 (-CNotificationClientData_CreateInstance@@YGJKPAUIShellItem@@PAUHWND__@@KW4NOTIFICATION_CLIENT_FL.c)
 * Callees:
 *     ??_GCNotificationClientData@@AAEPAXI@Z @ 0x69AB2EB8 (--_GCNotificationClientData@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CNotificationClientData::Release(CNotificationClientData *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CNotificationClientData::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
