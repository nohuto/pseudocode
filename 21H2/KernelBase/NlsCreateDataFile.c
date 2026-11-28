/*
 * XREFs of NlsCreateDataFile @ 0x1800F6748
 * Callers:
 *     CreateAndMapFileSection @ 0x1800F6338 (CreateAndMapFileSection.c)
 * Callees:
 *     <none>
 */

int __fastcall NlsCreateDataFile(HANDLE *a1, _UNICODE_STRING *a2)
{
  int v2; // ebx
  int result; // eax
  _IO_STATUS_BLOCK v4; // [rsp+60h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES v5; // [rsp+70h] [rbp-38h] BYREF
  LARGE_INTEGER AllocationSize; // [rsp+B8h] [rbp+10h] BYREF

  v2 = 0;
  v5.Length = 48;
  v5.ObjectName = a2;
  AllocationSize.QuadPart = 0LL;
  v5.RootDirectory = 0LL;
  v5.Attributes = 64;
  *(_OWORD *)&v5.SecurityDescriptor = 0LL;
  result = NtCreateFile(a1, 0x100001u, &v5, &v4, &AllocationSize, 0x80u, 1u, 1u, 0x20u, 0LL, 0);
  if ( result >= 0 )
  {
    if ( v4.Status < 0 )
      return v4.Status;
    return v2;
  }
  return result;
}
