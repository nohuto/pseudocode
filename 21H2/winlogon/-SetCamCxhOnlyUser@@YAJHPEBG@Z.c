/*
 * XREFs of ?SetCamCxhOnlyUser@@YAJHPEBG@Z @ 0x14007B720
 * Callers:
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000BCF0 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x14007F828 (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 */

__int64 __fastcall SetCamCxhOnlyUser(int a1, const unsigned __int16 *a2)
{
  LSTATUS v3; // eax
  signed int v4; // ebx
  int v5; // eax
  struct _SECURITY_ATTRIBUTES *v7; // [rsp+30h] [rbp-28h]
  int v8; // [rsp+60h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+70h] [rbp+18h] BYREF

  v8 = a1;
  v3 = RegCreateKeyExW(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\CandidateAccountManager",
         0,
         0LL,
         1u,
         0x2001Fu,
         0LL,
         &hKey,
         0LL);
  v4 = v3;
  if ( v3 > 0 )
    v4 = (unsigned __int16)v3 | 0x80070000;
  if ( v4 >= 0 )
  {
    v8 = 1;
    v5 = _RegSetKeyValueWithSDDL(hKey, a2, L"CxhOnlyUse", 4u, &v8, 4u, v7);
    v4 = v5;
    if ( v5 > 0 )
      v4 = (unsigned __int16)v5 | 0x80070000;
    RegCloseKey(hKey);
  }
  return (unsigned int)v4;
}
