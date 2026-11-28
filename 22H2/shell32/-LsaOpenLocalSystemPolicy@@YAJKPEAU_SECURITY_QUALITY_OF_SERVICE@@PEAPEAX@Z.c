/*
 * XREFs of ?LsaOpenLocalSystemPolicy@@YAJKPEAU_SECURITY_QUALITY_OF_SERVICE@@PEAPEAX@Z @ 0x1800D0CC8
 * Callers:
 *     ?IsDomainMemberMode@@YA_NXZ @ 0x1800D0BEC (-IsDomainMemberMode@@YA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

signed int __fastcall LsaOpenLocalSystemPolicy(__int64 a1, struct _SECURITY_QUALITY_OF_SERVICE *a2, void **a3)
{
  int v4; // ebx
  NTSTATUS v5; // eax
  signed int result; // eax
  bool v7; // sf
  PVOID PolicyHandle; // [rsp+20h] [rbp-48h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+28h] [rbp-40h] BYREF

  ObjectAttributes.Length = 48;
  memset(&ObjectAttributes.RootDirectory, 0, 20);
  ObjectAttributes.SecurityDescriptor = 0LL;
  v4 = 0;
  ObjectAttributes.SecurityQualityOfService = a2;
  while ( 1 )
  {
    v5 = LsaOpenPolicy(0LL, &ObjectAttributes, 1u, &PolicyHandle);
    if ( (unsigned int)(v5 + 1073610729) > 1 )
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
    *a3 = PolicyHandle;
  return result;
}
