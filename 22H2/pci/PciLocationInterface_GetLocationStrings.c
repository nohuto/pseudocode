/*
 * XREFs of PciLocationInterface_GetLocationStrings @ 0x1C0050A90
 * Callers:
 *     VmProxyGetDeviceLocationString @ 0x1C006A90C (VmProxyGetDeviceLocationString.c)
 * Callees:
 *     RtlStringCchPrintfExW @ 0x1C000E7F0 (RtlStringCchPrintfExW.c)
 */

__int64 __fastcall PciLocationInterface_GetLocationStrings(__int64 a1, wchar_t **a2)
{
  wchar_t *PoolWithTag; // rsi
  __int64 result; // rax
  wchar_t *v6; // rsi
  int v7; // [rsp+30h] [rbp-18h]
  int v8; // [rsp+30h] [rbp-18h]
  int v9; // [rsp+38h] [rbp-10h]
  size_t pcchRemaining; // [rsp+50h] [rbp+8h] BYREF

  *a2 = 0LL;
  if ( a1 && *(_DWORD *)a1 == 1147757392 )
  {
    PoolWithTag = (wchar_t *)ExAllocatePoolWithTag(PagedPool, 0x16uLL, 0x42696350u);
    if ( PoolWithTag )
    {
      v9 = (*(_DWORD *)(a1 + 32) >> 5) & 7;
      v7 = *(_DWORD *)(a1 + 32) & 0x1F;
      RtlStringCchPrintfExW(PoolWithTag, 0xBuLL, 0LL, &pcchRemaining, 0x200u, L"PCI(%.2X%.2X)", v7, v9);
      result = 0LL;
      *a2 = PoolWithTag;
      return result;
    }
    return 3221225626LL;
  }
  if ( !*(_QWORD *)(a1 + 144) )
  {
    v6 = (wchar_t *)ExAllocatePoolWithTag(PagedPool, 0x22uLL, 0x42696350u);
    if ( v6 )
    {
      v8 = *(_DWORD *)(a1 + 292);
      RtlStringCchPrintfExW(v6, 0x11uLL, 0LL, &pcchRemaining, 0x200u, L"PCIROOT(%X)", v8);
      result = 288LL;
      *a2 = v6;
      return result;
    }
    return 3221225626LL;
  }
  return 3221225485LL;
}
