/*
 * XREFs of EdppReadExclusions @ 0x1C0286EE0
 * Callers:
 *     EfspFileRequiresEncryption @ 0x1C02848B8 (EfspFileRequiresEncryption.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EdppReadExclusions(_UNICODE_STRING *a1, _UNICODE_STRING *a2, __int64 a3, __int64 a4)
{
  NTSTATUS v7; // ebx
  PVOID PoolWithTag; // rax
  __int16 v9; // ax
  HANDLE KeyHandle; // [rsp+30h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+38h] [rbp-38h] BYREF
  ULONG ResultLength; // [rsp+A0h] [rbp+30h] BYREF

  KeyHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  ResultLength = 0;
  if ( a3 )
  {
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.ObjectName = a1;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = 576;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v7 = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
    if ( v7 >= 0 )
    {
      v7 = ZwQueryValueKey(KeyHandle, a2, KeyValuePartialInformation, 0LL, 0, &ResultLength);
      if ( v7 == -1073741789 )
      {
        PoolWithTag = ExAllocatePoolWithTag(PagedPool, ResultLength, 0x6D736645u);
        *(_QWORD *)a3 = PoolWithTag;
        if ( PoolWithTag )
        {
          v7 = ZwQueryValueKey(KeyHandle, a2, KeyValuePartialInformation, PoolWithTag, ResultLength, &ResultLength);
          if ( v7 >= 0 )
          {
            if ( *(_DWORD *)(*(_QWORD *)a3 + 4LL) == 7 )
            {
              v9 = *(_WORD *)(*(_QWORD *)a3 + 8LL);
              *(_WORD *)a4 = v9;
              *(_WORD *)(a4 + 2) = v9;
              *(_QWORD *)(a4 + 8) = *(_QWORD *)a3 + 12LL;
            }
            else
            {
              v7 = -1073741811;
            }
          }
        }
        else
        {
          v7 = -1073741670;
        }
      }
    }
    if ( KeyHandle )
      ZwClose(KeyHandle);
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v7;
}
