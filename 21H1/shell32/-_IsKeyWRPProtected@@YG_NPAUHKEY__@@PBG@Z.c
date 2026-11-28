/*
 * XREFs of ?_IsKeyWRPProtected@@YG_NPAUHKEY__@@PBG@Z @ 0x698ECE4C
 * Callers:
 *     ?_IsClassWRPProtected@@YG_NPBG@Z @ 0x698ECDFA (-_IsClassWRPProtected@@YG_NPBG@Z.c)
 * Callees:
 *     ?_InitializeTrustedInstallerSid@@YGJXZ @ 0x698ECF44 (-_InitializeTrustedInstallerSid@@YGJXZ.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

bool __fastcall _IsKeyWRPProtected(int a1, const WCHAR *a2)
{
  bool v3; // bl
  LSTATUS v4; // eax
  bool v5; // sf
  int KeySecurity; // eax
  LSTATUS v7; // eax
  bool v8; // sf
  unsigned int v10; // [esp+0h] [ebp-20h]
  void **v11; // [esp+4h] [ebp-1Ch]
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [esp+8h] [ebp-18h] BYREF
  PSID pOwner; // [esp+Ch] [ebp-14h] BYREF
  HKEY phkResult; // [esp+10h] [ebp-10h] BYREF
  BOOL bOwnerDefaulted; // [esp+14h] [ebp-Ch] BYREF
  DWORD cbSecurityDescriptor; // [esp+18h] [ebp-8h] BYREF

  v3 = 0;
  if ( _InitializeTrustedInstallerSid() >= 0 )
  {
    v4 = RegOpenKeyExW(HKEY_CLASSES_ROOT, a2, 0, 0x20000u, &phkResult);
    v5 = v4 < 0;
    if ( v4 > 0 )
      v5 = 1;
    if ( !v5 )
    {
      cbSecurityDescriptor = 0;
      KeySecurity = RegGetKeySecurity(phkResult, 1u, 0, &cbSecurityDescriptor);
      if ( KeySecurity > 0 )
        KeySecurity = (unsigned __int16)KeySecurity | 0x80070000;
      if ( KeySecurity == -2147024774
        && CTLocalAllocPolicy::Alloc((void *)cbSecurityDescriptor, (unsigned int)&pSecurityDescriptor, v10, v11) >= 0 )
      {
        v7 = RegGetKeySecurity(phkResult, 1u, pSecurityDescriptor, &cbSecurityDescriptor);
        v8 = v7 < 0;
        if ( v7 > 0 )
          v8 = 1;
        if ( !v8 )
        {
          if ( GetSecurityDescriptorOwner(pSecurityDescriptor, &pOwner, &bOwnerDefaulted) )
            v3 = EqualSid(pOwner, g_pTrustedInstallerSid);
          else
            GetLastError();
        }
        LocalFree(pSecurityDescriptor);
      }
      RegCloseKey(phkResult);
    }
  }
  return v3;
}
