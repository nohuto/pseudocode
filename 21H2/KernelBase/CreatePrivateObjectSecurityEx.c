/*
 * XREFs of CreatePrivateObjectSecurityEx @ 0x18007AB20
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 */

BOOL __stdcall CreatePrivateObjectSecurityEx(
        PSECURITY_DESCRIPTOR ParentDescriptor,
        PSECURITY_DESCRIPTOR CreatorDescriptor,
        PSECURITY_DESCRIPTOR *NewDescriptor,
        GUID *ObjectType,
        BOOL IsContainerObject,
        ULONG AutoInheritFlags,
        HANDLE Token,
        PGENERIC_MAPPING GenericMapping)
{
  int v8; // eax

  v8 = RtlNewSecurityObjectEx(
         ParentDescriptor,
         CreatorDescriptor,
         NewDescriptor,
         ObjectType,
         IsContainerObject,
         AutoInheritFlags,
         Token,
         GenericMapping);
  if ( v8 >= 0 )
    return 1;
  BaseSetLastNTError(v8);
  return 0;
}
