/*
 * XREFs of ?LsaOpenLocalSystemPolicy@@YGJKPAU_SECURITY_QUALITY_OF_SERVICE@@PAPAX@Z @ 0x698FAEAF
 * Callers:
 *     ?IsDomainMemberMode@@YG_NXZ @ 0x698FAE0D (-IsDomainMemberMode@@YG_NXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge LsaOpenLocalSystemPolicy@<eax>(
        void *a1@<edx>,
        PVOID *a2,
        struct _SECURITY_QUALITY_OF_SERVICE *a3,
        void **a4)
{
  int v4; // esi
  NTSTATUS v5; // eax
  int result; // eax
  bool v7; // sf
  OBJECT_ATTRIBUTES ObjectAttributes; // [esp+Ch] [ebp-20h] BYREF
  PVOID PolicyHandle; // [esp+24h] [ebp-8h] BYREF

  ObjectAttributes.Length = 24;
  v4 = 0;
  memset(&ObjectAttributes.RootDirectory, 0, 16);
  ObjectAttributes.SecurityQualityOfService = a1;
  while ( 1 )
  {
    v5 = LsaOpenPolicy(0, &ObjectAttributes, 1u, &PolicyHandle);
    if ( v5 != -1073610729 && v5 != -1073610728 )
      break;
    if ( ++v4 >= 10 )
      break;
    Sleep(0xAu);
  }
  result = RtlNtStatusToDosError(v5);
  v7 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v7 = result < 0;
  }
  if ( !v7 )
    *a2 = PolicyHandle;
  return result;
}
