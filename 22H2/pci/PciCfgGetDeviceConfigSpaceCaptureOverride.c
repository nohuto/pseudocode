/*
 * XREFs of PciCfgGetDeviceConfigSpaceCaptureOverride @ 0x1C004E1B4
 * Callers:
 *     DriverEntry @ 0x1C006E75C (DriverEntry.c)
 * Callees:
 *     memmove @ 0x1C0012080 (memmove.c)
 *     memset @ 0x1C0012340 (memset.c)
 *     PciOpenKey @ 0x1C004B084 (PciOpenKey.c)
 */

void __fastcall PciCfgGetDeviceConfigSpaceCaptureOverride(void *a1)
{
  unsigned int *PoolWithTag; // rbx
  NTSTATUS v3; // eax
  ULONG v4; // r12d
  unsigned __int64 v5; // rax
  __int64 v6; // rcx
  char *v7; // rsi
  ULONG v8; // eax
  SIZE_T v9; // r14
  _DWORD *v10; // rax
  _DWORD *v11; // rdi
  HANDLE KeyHandle; // [rsp+30h] [rbp-20h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-18h] BYREF
  ULONG Length; // [rsp+98h] [rbp+48h] BYREF
  ULONG ResultLength; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v16; // [rsp+A8h] [rbp+58h] BYREF

  Length = 0;
  ResultLength = 0;
  DestinationString = 0LL;
  if ( !PciCfgManagedBySecurePci )
  {
    PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)257, 0x3EuLL, 0x42696350u);
    if ( PoolWithTag )
    {
      KeyHandle = 0LL;
      if ( PciOpenKey(L"Control\\PnP\\PCI\\CfgRecordOverride", a1, 0x20019u, &KeyHandle, (NTSTATUS *)&v16) )
      {
        *(_OWORD *)PoolWithTag = 0LL;
        *((_OWORD *)PoolWithTag + 1) = 0LL;
        *((_OWORD *)PoolWithTag + 2) = 0LL;
        *((_QWORD *)PoolWithTag + 6) = 0LL;
        PoolWithTag[14] = 0;
        *((_WORD *)PoolWithTag + 30) = 0;
        v3 = ZwEnumerateValueKey(KeyHandle, 0, KeyValueBasicInformation, PoolWithTag, 0x3Eu, &ResultLength);
        v4 = 1;
        while ( v3 != -2147483622 )
        {
          if ( v3 != -2147483643 && v3 != -1073741789 )
          {
            if ( v3 < 0 )
              break;
            *((_WORD *)PoolWithTag + ((unsigned __int64)PoolWithTag[2] >> 1) + 6) = 0;
            if ( PoolWithTag[1] == 3 )
            {
              v5 = PoolWithTag[2];
              if ( (unsigned int)v5 <= 0x2C )
              {
                v6 = 0x100001040000LL;
                if ( _bittest64(&v6, v5) )
                {
                  RtlInitUnicodeString(&DestinationString, (PCWSTR)PoolWithTag + 6);
                  Length = 0;
                  if ( ZwQueryValueKey(KeyHandle, &DestinationString, KeyValuePartialInformation, 0LL, 0, &Length) == -1073741789 )
                  {
                    v7 = (char *)ExAllocatePoolWithTag((POOL_TYPE)257, Length, 0x42696350u);
                    if ( v7 )
                    {
                      if ( ZwQueryValueKey(
                             KeyHandle,
                             &DestinationString,
                             KeyValuePartialInformation,
                             v7,
                             Length,
                             &ResultLength) >= 0 )
                      {
                        v8 = Length - 12;
                        Length = v8;
                        if ( v8 >= 4 && (v8 & 3) == 0 )
                        {
                          v9 = v8 + 108;
                          v10 = ExAllocatePoolWithTag(PagedPool, v9, 0x42696350u);
                          v11 = v10;
                          if ( v10 )
                          {
                            memset(v10, 0, (unsigned int)v9);
                            v11[25] = Length >> 2;
                            memmove(v11 + 2, PoolWithTag + 3, PoolWithTag[2] + 2LL);
                            memmove(v11 + 26, v7 + 12, Length);
                            if ( P )
                              *(_QWORD *)v11 = P;
                            P = v11;
                          }
                        }
                      }
                      ExFreePoolWithTag(v7, 0x42696350u);
                    }
                  }
                }
              }
            }
          }
          *(_OWORD *)PoolWithTag = 0LL;
          *((_OWORD *)PoolWithTag + 1) = 0LL;
          *((_OWORD *)PoolWithTag + 2) = 0LL;
          *((_QWORD *)PoolWithTag + 6) = 0LL;
          PoolWithTag[14] = 0;
          *((_WORD *)PoolWithTag + 30) = 0;
          v3 = ZwEnumerateValueKey(KeyHandle, v4++, KeyValueBasicInformation, PoolWithTag, 0x3Eu, &ResultLength);
        }
        if ( KeyHandle )
          ZwClose(KeyHandle);
      }
      else
      {
        KeyHandle = 0LL;
      }
      ExFreePoolWithTag(PoolWithTag, 0x42696350u);
    }
  }
}
