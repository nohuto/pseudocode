/*
 * XREFs of RtlStringCbPrintfExW @ 0x1C000E620
 * Callers:
 *     PciQueryInstanceID @ 0x1C00521C0 (PciQueryInstanceID.c)
 *     PciDevice_QueryId @ 0x1C0052340 (PciDevice_QueryId.c)
 *     PciQueryCompatibleIDs @ 0x1C0052500 (PciQueryCompatibleIDs.c)
 *     PciQueryHardwareIDs @ 0x1C0052A10 (PciQueryHardwareIDs.c)
 * Callees:
 *     RtlStringExHandleFillBehindNullW @ 0x1C0022678 (RtlStringExHandleFillBehindNullW.c)
 *     RtlStringExHandleOtherFlagsW @ 0x1C00226A4 (RtlStringExHandleOtherFlagsW.c)
 */

NTSTATUS RtlStringCbPrintfExW(
        NTSTRSAFE_PWSTR pszDest,
        size_t cbDest,
        NTSTRSAFE_PWSTR *ppszDestEnd,
        size_t *pcbRemaining,
        ULONG dwFlags,
        NTSTRSAFE_PCWSTR pszFormat,
        ...)
{
  wchar_t *v6; // rax
  size_t v7; // rdi
  NTSTATUS v11; // edx
  wchar_t *v12; // rsi
  NTSTRSAFE_PCWSTR v13; // r8
  NTSTATUS v14; // r14d
  unsigned __int64 v15; // rbx
  int v16; // eax
  NTSTRSAFE_PWSTR ppszDestEnda; // [rsp+30h] [rbp-58h] BYREF
  size_t pcchRemaining[2]; // [rsp+38h] [rbp-50h] BYREF
  va_list Args; // [rsp+C0h] [rbp+38h] BYREF

  va_start(Args, pszFormat);
  v6 = pszDest;
  v7 = cbDest >> 1;
  v11 = 0;
  if ( (dwFlags & 0x100) != 0 )
  {
    if ( !pszDest && v7 || v7 > 0x7FFFFFFF )
      v11 = -1073741811;
  }
  else
  {
    if ( v7 - 1 > 0x7FFFFFFE )
      v11 = -1073741811;
    v6 = pszDest;
  }
  if ( v11 >= 0 )
  {
    v12 = v6;
    ppszDestEnda = v6;
    pcchRemaining[0] = v7;
    if ( (dwFlags & 0x100) != 0 )
    {
      v13 = (NTSTRSAFE_PCWSTR)&word_1C002B050;
      if ( pszFormat )
        v13 = pszFormat;
      v6 = pszDest;
    }
    else
    {
      v13 = pszFormat;
    }
    v14 = 0;
    if ( (dwFlags & 0xFFFFE000) != 0 )
    {
      v14 = -1073741811;
      if ( v7 )
        *v6 = 0;
      goto LABEL_32;
    }
    if ( !v7 )
    {
      if ( !*v13 )
        goto LABEL_18;
      v14 = -1073741811;
      if ( v6 )
        v14 = -2147483643;
LABEL_17:
      if ( v14 >= 0 )
      {
LABEL_18:
        if ( ppszDestEnd )
          *ppszDestEnd = v12;
        if ( pcbRemaining )
          *pcbRemaining = (cbDest & 1) + 2 * v7;
        return v14;
      }
LABEL_32:
      if ( (dwFlags & 0x1C00) != 0 && cbDest )
      {
        RtlStringExHandleOtherFlagsW(v6, cbDest, (size_t)v13, &ppszDestEnda, pcchRemaining, dwFlags);
        v12 = ppszDestEnda;
        v7 = pcchRemaining[0];
      }
      if ( (int)(v14 + 0x80000000) >= 0 && v14 != -2147483643 )
        return v14;
      goto LABEL_18;
    }
    pcchRemaining[0] = 0LL;
    v15 = v7 - 1;
    v16 = _vsnwprintf(v6, v7 - 1, v13, Args);
    if ( v16 < 0 || v16 > v15 )
    {
      v14 = -2147483643;
    }
    else if ( v16 != v15 )
    {
      v15 = v16;
      v6 = pszDest;
LABEL_14:
      v7 -= v15;
      v12 = &v6[v15];
      ppszDestEnda = v12;
      pcchRemaining[0] = v7;
      if ( v14 < 0 )
        goto LABEL_32;
      if ( (dwFlags & 0x200) != 0 )
      {
        RtlStringExHandleFillBehindNullW(v12, (cbDest & 1) + 2 * v7, dwFlags);
        v6 = pszDest;
      }
      goto LABEL_17;
    }
    v6 = pszDest;
    pszDest[v15] = 0;
    goto LABEL_14;
  }
  if ( v7 )
    *v6 = 0;
  return v11;
}
