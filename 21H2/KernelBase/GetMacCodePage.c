/*
 * XREFs of GetMacCodePage @ 0x1800F2868
 * Callers:
 *     MultiByteToWideChar @ 0x180016D90 (MultiByteToWideChar.c)
 *     WideCharToMultiByte @ 0x18004BD30 (WideCharToMultiByte.c)
 *     GET_CP_HASH_NODE @ 0x18004D31C (GET_CP_HASH_NODE.c)
 * Callees:
 *     QueryRegValue @ 0x180026644 (QueryRegValue.c)
 *     GetCPHashNode @ 0x18004D410 (GetCPHashNode.c)
 *     OpenCodePageKey @ 0x18004DE84 (OpenCodePageKey.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 */

__int64 GetMacCodePage()
{
  __int64 result; // rax
  NTSTATUS v1; // eax
  ULONG v2; // ecx
  __int64 v3; // rbx
  ULONG Value; // [rsp+30h] [rbp-D0h] BYREF
  char *v5; // [rsp+38h] [rbp-C8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  char v7; // [rsp+50h] [rbp-B0h] BYREF

  result = (unsigned int)gMacCodePage;
  if ( !gMacCodePage )
  {
    if ( (unsigned int)OpenCodePageKey() )
    {
      v5 = &v7;
      Value = 0;
      if ( (int)QueryRegValue(hCodePageKey, L"MACCP", (void **)&v5, 0x214u, 1, 0LL) < 0 )
      {
        v2 = Value;
      }
      else
      {
        RtlInitUnicodeString(&DestinationString, (PCWSTR)&v5[*((unsigned int *)v5 + 2)]);
        v1 = RtlUnicodeStringToInteger(&DestinationString, 0xAu, &Value);
        v2 = Value;
        if ( v1 )
          v2 = 0;
      }
      if ( !v2 )
        v2 = 10000;
      Value = v2;
      if ( (unsigned int)GetCPHashNode(v2, (__int64 *)&v5) )
      {
        v3 = gpACPHashN;
        Value = gAnsiCodePage;
      }
      else
      {
        v3 = (__int64)v5;
      }
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      if ( !gMacCodePage )
      {
        gMacCodePage = Value;
        gpMACCPHashN = v3;
      }
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      return (unsigned int)gMacCodePage;
    }
    else
    {
      return 10000LL;
    }
  }
  return result;
}
