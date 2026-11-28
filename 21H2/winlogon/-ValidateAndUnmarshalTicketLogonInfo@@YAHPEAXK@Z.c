/*
 * XREFs of ?ValidateAndUnmarshalTicketLogonInfo@@YAHPEAXK@Z @ 0x14007CCF0
 * Callers:
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140009730 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ValidateAndUnmarshalTicketLogonInfo(_DWORD *a1, unsigned int a2)
{
  int v2; // eax
  unsigned __int64 v3; // r8
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rdx

  if ( !a1 )
    return 0LL;
  v2 = 32;
  if ( a2 <= 0x20 )
    return 0LL;
  if ( *a1 != 10 )
    v2 = 40;
  if ( a1[2] + a1[3] + v2 != a2 )
    return 0LL;
  v3 = *((_QWORD *)a1 + 2);
  v4 = a2;
  if ( v3 >= a2 )
    return 0LL;
  v5 = *((_QWORD *)a1 + 3);
  if ( v5 >= v4 )
    return 0LL;
  *((_QWORD *)a1 + 2) = (char *)a1 + v3;
  if ( v5 )
    *((_QWORD *)a1 + 3) = (char *)a1 + v5;
  return 1LL;
}
