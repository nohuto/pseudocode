/*
 * XREFs of MakeClientPDOName @ 0x1C00337E0
 * Callers:
 *     HidpCreateClientPDOs @ 0x1C0033410 (HidpCreateClientPDOs.c)
 * Callees:
 *     RtlStringCbPrintfW @ 0x1C0003830 (RtlStringCbPrintfW.c)
 *     memset @ 0x1C00142C0 (memset.c)
 *     TraceLoggingStrSafeOverflow @ 0x1C001B41C (TraceLoggingStrSafeOverflow.c)
 */

_UNICODE_STRING *__fastcall MakeClientPDOName(unsigned __int16 *a1, int a2)
{
  _UNICODE_STRING *result; // rax
  _UNICODE_STRING *v5; // rbx
  SIZE_T v6; // rsi
  WCHAR *PoolWithTag; // rax
  WCHAR *v8; // rdi
  _UNICODE_STRING *v9; // rcx

  result = (_UNICODE_STRING *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x10uLL, 0x43646948u);
  v5 = result;
  if ( result )
  {
    *result = 0LL;
    v6 = *a1 + 42LL;
    PoolWithTag = (WCHAR *)ExAllocatePoolWithTag(PagedPool, v6, 0x43646948u);
    v8 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, v6);
      if ( RtlStringCbPrintfW((NTSTRSAFE_PWSTR)v8, v6, L"%s#COLLECTION%08x", *((_QWORD *)a1 + 1), a2) >= 0 )
      {
        RtlInitUnicodeString(v5, v8);
        return v5;
      }
      TraceLoggingStrSafeOverflow();
      ExFreePoolWithTag(v5, 0);
      v9 = (_UNICODE_STRING *)v8;
    }
    else
    {
      v9 = v5;
    }
    ExFreePoolWithTag(v9, 0);
    return 0LL;
  }
  return result;
}
