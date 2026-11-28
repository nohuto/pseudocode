/*
 * XREFs of ?PmConstructDeviceLocationDefault@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x1C0021EEC
 * Callers:
 *     ?PmConstructDeviceLocation@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x1C0023854 (-PmConstructDeviceLocation@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 * Callees:
 *     RtlStringCbCatW @ 0x1C0009FE0 (RtlStringCbCatW.c)
 *     RtlStringCbPrintfW @ 0x1C000A080 (RtlStringCbPrintfW.c)
 *     RtlStringCbCopyW @ 0x1C000A244 (RtlStringCbCopyW.c)
 *     __security_check_cookie @ 0x1C000B940 (__security_check_cookie.c)
 *     memset @ 0x1C000BEC0 (memset.c)
 */

__int64 __fastcall PmConstructDeviceLocationDefault(struct _DEVICE_EXTENSION *a1)
{
  unsigned int v2; // edi
  size_t v3; // rdx
  size_t v4; // rdx
  size_t v5; // rdx
  int v6; // ecx
  __int64 v7; // rax
  SIZE_T v8; // r14
  wchar_t *PoolWithTag; // rax
  const WCHAR *v10; // rsi
  size_t v12; // rdx
  wchar_t pszDest[128]; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t pszSrc[128]; // [rsp+130h] [rbp+30h] BYREF

  memset(pszDest, 0, sizeof(pszDest));
  memset(pszSrc, 0, sizeof(pszSrc));
  v2 = 0;
  if ( *((_DWORD *)a1 + 103) == -1 )
    RtlStringCbPrintfW(pszDest, 0x100uLL, L"Integrated");
  else
    RtlStringCbPrintfW(pszDest, 0x100uLL, L"PCI Slot %u");
  RtlStringCbCatW(pszSrc, v3, pszDest);
  if ( *((_DWORD *)a1 + 108) != -1 && *((_DWORD *)a1 + 109) != -1 && *((_DWORD *)a1 + 110) != -1 )
  {
    RtlStringCbPrintfW(pszDest, 0x100uLL, L" : Bus %u : Device %u : Function %u");
    RtlStringCbCatW(pszSrc, v12, pszDest);
  }
  RtlStringCbPrintfW(pszDest, 0x100uLL, L" : Adapter %u", *((unsigned int *)a1 + 104));
  RtlStringCbCatW(pszSrc, v4, pszDest);
  v6 = *(_DWORD *)(*((_QWORD *)a1 + 29) + 28LL);
  if ( v6 != 1 )
  {
    if ( v6 <= 1 )
      goto LABEL_25;
    if ( v6 <= 3 )
    {
      RtlStringCbPrintfW(
        pszDest,
        0x100uLL,
        L" : Channel %u : Device %u",
        *((unsigned int *)a1 + 106),
        *((_DWORD *)a1 + 107));
      goto LABEL_9;
    }
    if ( v6 > 6 && v6 != 8 )
    {
      if ( v6 == 7 )
      {
LABEL_23:
        RtlStringCbPrintfW(pszDest, 0x100uLL, L" : Port %u", *((unsigned int *)a1 + 105));
        goto LABEL_9;
      }
      if ( v6 != 10 )
      {
        if ( v6 == 11 )
          goto LABEL_23;
LABEL_25:
        pszDest[0] = 0;
        goto LABEL_9;
      }
    }
  }
  RtlStringCbPrintfW(
    pszDest,
    0x100uLL,
    L" : Port %u : Target %u : LUN %u",
    *((unsigned int *)a1 + 105),
    *((_DWORD *)a1 + 106),
    *((_DWORD *)a1 + 107));
LABEL_9:
  RtlStringCbCatW(pszSrc, v5, pszDest);
  v7 = -1LL;
  do
    ++v7;
  while ( pszSrc[v7] );
  v8 = (unsigned int)(2 * v7 + 2);
  PoolWithTag = (wchar_t *)ExAllocatePoolWithTag((POOL_TYPE)512, v8, 0x42496D50u);
  v10 = (const WCHAR *)PoolWithTag;
  if ( PoolWithTag )
  {
    RtlStringCbCopyW(PoolWithTag, (unsigned int)v8, pszSrc);
    RtlInitUnicodeString((PUNICODE_STRING)a1 + 28, v10);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v2;
}
