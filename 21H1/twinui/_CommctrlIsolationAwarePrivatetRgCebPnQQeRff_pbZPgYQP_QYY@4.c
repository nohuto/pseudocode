/*
 * XREFs of _CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY@4 @ 0x103C2BD1
 * Callers:
 *     _IsolationAwareLoadIconWithScaleDown@20 @ 0x103C2E47 (_IsolationAwareLoadIconWithScaleDown@20.c)
 * Callees:
 *     __SEH_prolog4 @ 0x101269B0 (__SEH_prolog4.c)
 *     _CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY@4 @ 0x103C2BD1 (_CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY@4.c)
 *     _IsolationAwareDeactivateActCtx@8 @ 0x103C2DBA (_IsolationAwareDeactivateActCtx@8.c)
 *     _IsolationAwarePrivatenPgViNgRzlnPgpgk@4 @ 0x103C2FD5 (_IsolationAwarePrivatenPgViNgRzlnPgpgk@4.c)
 *     _IsolationAwarePrivatezltRgCebPnQQeRff@12 @ 0x103C3051 (_IsolationAwarePrivatezltRgCebPnQQeRff@12.c)
 */

int CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY()
{
  DWORD LastError; // esi
  int v1; // edi
  int v2; // ebx
  int v4; // [esp+14h] [ebp-24h] BYREF
  int v5; // [esp+18h] [ebp-20h]
  int v6; // [esp+1Ch] [ebp-1Ch]
  CPPEH_RECORD ms_exc; // [esp+20h] [ebp-18h]

  LastError = 0;
  v1 = 0;
  v6 = 0;
  v2 = 0;
  v5 = 0;
  v4 = 0;
  ms_exc.registration.TryLevel = 0;
  if ( IsolationAwarePrivateT_SqbjaYRiRY || (v2 = IsolationAwarePrivatenPgViNgRzlnPgpgk(&v4), (v5 = v2) != 0) )
  {
    v1 = IsolationAwarePrivatezltRgCebPnQQeRff("LoadIconWithScaleDown");
    v6 = v1;
  }
  ms_exc.registration.TryLevel = -2;
  if ( !IsolationAwarePrivateT_SqbjaYRiRY && v2 )
  {
    if ( !v1 )
      LastError = GetLastError();
    IsolationAwareDeactivateActCtx(272378925);
    if ( !v1 )
      SetLastError(LastError);
  }
  return v1;
}
