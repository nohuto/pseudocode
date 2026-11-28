/*
 * XREFs of ?IsDomainMemberMode@@YG_NXZ @ 0x698FAE0D
 * Callers:
 *     ??R_lambda_294b5aeb31fc523e65977dbe09bca355_@@QBEJXZ @ 0x69997CCB (--R_lambda_294b5aeb31fc523e65977dbe09bca355_@@QBEJXZ.c)
 * Callees:
 *     ?LsaOpenLocalSystemPolicy@@YGJKPAU_SECURITY_QUALITY_OF_SERVICE@@PAPAX@Z @ 0x698FAEAF (-LsaOpenLocalSystemPolicy@@YGJKPAU_SECURITY_QUALITY_OF_SERVICE@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

bool __usercall IsDomainMemberMode@<al>(struct _SECURITY_QUALITY_OF_SERVICE *a1@<ebx>)
{
  int v1; // eax
  int v2; // ebx
  LSA_HANDLE PolicyHandle; // [esp+0h] [ebp-18h] BYREF
  PVOID Buffer[3]; // [esp+4h] [ebp-14h] BYREF
  char v7; // [esp+10h] [ebp-8h]
  char v8; // [esp+11h] [ebp-7h]

  v1 = `IsDomainMemberMode'::`2'::s_tbDomainMemberMode;
  if ( !`IsDomainMemberMode'::`2'::s_tbDomainMemberMode )
  {
    v8 = 0;
    Buffer[1] = (PVOID)12;
    Buffer[2] = (PVOID)2;
    v2 = 1;
    v7 = 1;
    if ( LsaOpenLocalSystemPolicy((unsigned int)&PolicyHandle, a1, (void **)PolicyHandle) < 0 )
    {
      v1 = `IsDomainMemberMode'::`2'::s_tbDomainMemberMode;
    }
    else
    {
      if ( LsaQueryInformationPolicy(PolicyHandle, PolicyDnsDomainInformation, Buffer) >= 0 )
      {
        if ( *((_WORD *)Buffer[0] + 4) || *((_WORD *)Buffer[0] + 8) || *((_DWORD *)Buffer[0] + 10) )
          v2 = 0;
        LsaFreeMemory(Buffer[0]);
      }
      LsaClose(PolicyHandle);
      v1 = v2 + 1;
      `IsDomainMemberMode'::`2'::s_tbDomainMemberMode = v2 + 1;
    }
  }
  return v1 != 2;
}
