/*
 * XREFs of GetCodePageDLLPathName @ 0x1800F5FC4
 * Callers:
 *     LoadCodePageAsDLL @ 0x1800F2C94 (LoadCodePageAsDLL.c)
 * Callees:
 *     QueryRegValue @ 0x180026644 (QueryRegValue.c)
 *     NlsConvertIntegerToString @ 0x180037AD4 (NlsConvertIntegerToString.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18004D660 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     OpenCodePageKey @ 0x18004DE74 (OpenCodePageKey.c)
 *     GetSystemDirectoryW @ 0x18004E040 (GetSystemDirectoryW.c)
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 */

int __fastcall GetCodePageDLLPathName(ULONG a1, WCHAR *a2)
{
  int result; // eax
  int v5; // ebx
  char *v6; // rdi
  __int64 v7; // [rsp+30h] [rbp-2C8h] BYREF
  PVOID P; // [rsp+38h] [rbp-2C0h] BYREF
  WCHAR v9[64]; // [rsp+40h] [rbp-2B8h] BYREF
  char v10; // [rsp+C0h] [rbp-238h] BYREF

  LODWORD(v7) = 0;
  if ( !(unsigned int)OpenCodePageKey() )
    return 1009;
  result = NlsConvertIntegerToString(a1, 0xAu, 0, (char *)v9, 0x40u);
  if ( result >= 0 )
  {
    P = &v10;
    result = QueryRegValue(hCodePageKey, v9, &P, 0x214u, 1, &v7);
    v5 = result;
    if ( result >= 0 )
    {
      v6 = (char *)P;
      if ( *((_DWORD *)P + 3) <= 2u )
      {
        v5 = 87;
      }
      else if ( !GetSystemDirectoryW(a2, 0x200u)
             || (int)StringCchCatW(a2, 512LL, (char *)L"\\") < 0
             || (int)StringCchCatW(a2, 512LL, &v6[*((unsigned int *)v6 + 2)]) < 0 )
      {
        v5 = 122;
      }
      if ( (_DWORD)v7 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      return v5;
    }
  }
  return result;
}
