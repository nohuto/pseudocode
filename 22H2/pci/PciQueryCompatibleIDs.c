/*
 * XREFs of PciQueryCompatibleIDs @ 0x1C0050180
 * Callers:
 *     PciDevice_QueryId @ 0x1C004FFC0 (PciDevice_QueryId.c)
 * Callees:
 *     RtlStringCbPrintfExW @ 0x1C000E630 (RtlStringCbPrintfExW.c)
 */

NTSTATUS __fastcall PciQueryCompatibleIDs(__int64 a1, wchar_t *a2, _DWORD *a3)
{
  size_t v3; // r10
  const wchar_t *v4; // rdi
  int v6; // ecx
  wchar_t *v8; // r11
  int v9; // r14d
  const wchar_t *v10; // rdx
  NTSTATUS result; // eax
  wchar_t *v12; // rcx
  size_t v13; // rdx
  bool v14; // zf
  wchar_t *v15; // r9
  const wchar_t *v16; // rcx
  wchar_t *v17; // rcx
  size_t v18; // rdx
  wchar_t *v19; // r10
  wchar_t *v20; // rcx
  size_t v21; // rdx
  wchar_t *v22; // r8
  wchar_t *v23; // r11
  _DWORD *v24; // rcx
  size_t v25; // rsi
  wchar_t *v26; // r8
  wchar_t *v27; // r10
  _DWORD *v28; // rcx
  size_t v29; // rdx
  wchar_t *v30; // r8
  wchar_t *v31; // rcx
  size_t v32; // rdx
  const wchar_t *v33; // rdx
  const wchar_t *v34; // r11
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // [rsp+38h] [rbp-28h]
  int v38; // [rsp+38h] [rbp-28h]
  __int64 v39; // [rsp+38h] [rbp-28h]
  __int64 v40; // [rsp+38h] [rbp-28h]
  __int64 v41; // [rsp+38h] [rbp-28h]
  __int64 v42; // [rsp+38h] [rbp-28h]
  __int64 v43; // [rsp+38h] [rbp-28h]
  __int64 v44; // [rsp+38h] [rbp-28h]
  __int64 v45; // [rsp+40h] [rbp-20h]
  int v46; // [rsp+40h] [rbp-20h]
  __int64 v47; // [rsp+40h] [rbp-20h]
  __int64 v48; // [rsp+40h] [rbp-20h]
  __int64 v49; // [rsp+40h] [rbp-20h]
  __int64 v50; // [rsp+40h] [rbp-20h]
  __int64 v51; // [rsp+40h] [rbp-20h]
  __int64 v52; // [rsp+48h] [rbp-18h]
  int v53; // [rsp+48h] [rbp-18h]
  __int64 v54; // [rsp+48h] [rbp-18h]
  __int64 v55; // [rsp+48h] [rbp-18h]
  __int64 v56; // [rsp+48h] [rbp-18h]
  int v57; // [rsp+50h] [rbp-10h]
  __int64 v58; // [rsp+50h] [rbp-10h]
  size_t pcbRemaining; // [rsp+A0h] [rbp+40h] BYREF
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+A8h] [rbp+48h] BYREF

  v3 = (unsigned int)*a3;
  v4 = L"PCI";
  ppszDestEnd = a2;
  v6 = *(unsigned __int16 *)(a1 + 46) << 16;
  pcbRemaining = v3;
  v8 = a2;
  v9 = v3;
  if ( *(unsigned __int16 *)(a1 + 44) | v6 )
  {
    if ( (*(_BYTE *)(a1 + 1400) & 8) != 0 )
      v10 = L"PCI";
    else
      v10 = L"PCIP";
    v53 = *(unsigned __int8 *)(a1 + 40);
    v46 = *(unsigned __int16 *)(a1 + 38);
    v38 = *(unsigned __int16 *)(a1 + 36);
    result = RtlStringCbPrintfExW(
               v8,
               v3,
               &ppszDestEnd,
               &pcbRemaining,
               0,
               L"%s\\VEN_%04X&DEV_%04X&REV_%02X",
               v10,
               v38,
               v46,
               v53);
    if ( result < 0 )
      goto LABEL_43;
    v12 = ppszDestEnd + 1;
    v13 = pcbRemaining - 2;
    ++ppszDestEnd;
    v14 = (*(_BYTE *)(a1 + 1400) & 8) == 0;
    pcbRemaining -= 2LL;
    v15 = v14 ? L"PCIP" : L"PCI";
    LODWORD(v47) = *(unsigned __int16 *)(a1 + 38);
    LODWORD(v39) = *(unsigned __int16 *)(a1 + 36);
    result = RtlStringCbPrintfExW(v12, v13, &ppszDestEnd, &pcbRemaining, 0, L"%s\\VEN_%04X&DEV_%04X", v15, v39, v47);
    if ( result < 0 )
      goto LABEL_43;
    v8 = ppszDestEnd + 1;
    v3 = pcbRemaining - 2;
    ++ppszDestEnd;
    pcbRemaining -= 2LL;
  }
  if ( (*(_BYTE *)(a1 + 1400) & 8) != 0 )
    v16 = L"PCI";
  else
    v16 = L"PCIP";
  v57 = *(unsigned __int8 *)(a1 + 43);
  LODWORD(v52) = *(unsigned __int8 *)(a1 + 42);
  LODWORD(v45) = *(unsigned __int8 *)(a1 + 41);
  LODWORD(v37) = *(unsigned __int16 *)(a1 + 36);
  result = RtlStringCbPrintfExW(
             v8,
             v3,
             &ppszDestEnd,
             &pcbRemaining,
             0,
             L"%s\\VEN_%04X&CC_%02X%02X%02X",
             v16,
             v37,
             v45,
             v52,
             v57);
  if ( result >= 0 )
  {
    v17 = ppszDestEnd + 1;
    v18 = pcbRemaining - 2;
    ++ppszDestEnd;
    v14 = (*(_BYTE *)(a1 + 1400) & 8) == 0;
    pcbRemaining -= 2LL;
    v19 = v14 ? L"PCIP" : L"PCI";
    LODWORD(v54) = *(unsigned __int8 *)(a1 + 42);
    LODWORD(v48) = *(unsigned __int8 *)(a1 + 41);
    LODWORD(v40) = *(unsigned __int16 *)(a1 + 36);
    result = RtlStringCbPrintfExW(
               v17,
               v18,
               &ppszDestEnd,
               &pcbRemaining,
               0,
               L"%s\\VEN_%04X&CC_%02X%02X",
               v19,
               v40,
               v48,
               v54);
    if ( result >= 0 )
    {
      v20 = ppszDestEnd + 1;
      v21 = pcbRemaining - 2;
      ++ppszDestEnd;
      v14 = (*(_BYTE *)(a1 + 1400) & 8) == 0;
      pcbRemaining -= 2LL;
      v22 = v14 ? L"PCIP" : L"PCI";
      LODWORD(v41) = *(unsigned __int16 *)(a1 + 36);
      result = RtlStringCbPrintfExW(v20, v21, &ppszDestEnd, &pcbRemaining, 0, L"%s\\VEN_%04X", v22, v41);
      if ( result >= 0 )
      {
        v23 = ppszDestEnd + 1;
        v24 = *(_DWORD **)(a1 + 200);
        v25 = pcbRemaining - 2;
        ++ppszDestEnd;
        pcbRemaining -= 2LL;
        if ( v24 )
        {
          if ( (*(_BYTE *)(a1 + 1400) & 8) != 0 )
            v33 = L"PCI";
          else
            v33 = L"PCIP";
          LODWORD(v58) = *v24;
          LODWORD(v55) = *(unsigned __int8 *)(a1 + 43);
          LODWORD(v49) = *(unsigned __int8 *)(a1 + 42);
          LODWORD(v42) = *(unsigned __int8 *)(a1 + 41);
          result = RtlStringCbPrintfExW(
                     v23,
                     v25,
                     &ppszDestEnd,
                     &pcbRemaining,
                     0,
                     L"%s\\CC_%02X%02X%02X&DT_%01X",
                     v33,
                     v42,
                     v49,
                     v55,
                     v58);
          if ( result < 0 )
            goto LABEL_43;
          v23 = ppszDestEnd + 1;
          v25 = pcbRemaining - 2;
          ++ppszDestEnd;
          pcbRemaining -= 2LL;
        }
        v26 = (*(_BYTE *)(a1 + 1400) & 8) != 0 ? L"PCI" : L"PCIP";
        LODWORD(v55) = *(unsigned __int8 *)(a1 + 43);
        LODWORD(v49) = *(unsigned __int8 *)(a1 + 42);
        LODWORD(v42) = *(unsigned __int8 *)(a1 + 41);
        result = RtlStringCbPrintfExW(
                   v23,
                   v25,
                   &ppszDestEnd,
                   &pcbRemaining,
                   0,
                   L"%s\\CC_%02X%02X%02X",
                   v26,
                   v42,
                   v49,
                   v55);
        if ( result >= 0 )
        {
          v27 = ppszDestEnd + 1;
          v28 = *(_DWORD **)(a1 + 200);
          v29 = pcbRemaining - 2;
          ++ppszDestEnd;
          pcbRemaining -= 2LL;
          if ( v28 )
          {
            if ( (*(_BYTE *)(a1 + 1400) & 8) != 0 )
              v34 = L"PCI";
            else
              v34 = L"PCIP";
            LODWORD(v56) = *v28;
            LODWORD(v50) = *(unsigned __int8 *)(a1 + 42);
            LODWORD(v43) = *(unsigned __int8 *)(a1 + 41);
            result = RtlStringCbPrintfExW(
                       v27,
                       v29,
                       &ppszDestEnd,
                       &pcbRemaining,
                       0,
                       L"%s\\CC_%02X%02X&DT_%01X",
                       v34,
                       v43,
                       v50,
                       v56);
            if ( result < 0 )
              goto LABEL_43;
            v27 = ppszDestEnd + 1;
            v29 = pcbRemaining - 2;
            ++ppszDestEnd;
            pcbRemaining -= 2LL;
          }
          v30 = (*(_BYTE *)(a1 + 1400) & 8) != 0 ? L"PCI" : L"PCIP";
          LODWORD(v50) = *(unsigned __int8 *)(a1 + 42);
          LODWORD(v43) = *(unsigned __int8 *)(a1 + 41);
          result = RtlStringCbPrintfExW(v27, v29, &ppszDestEnd, &pcbRemaining, 0, L"%s\\CC_%02X%02X", v30, v43, v50);
          if ( result >= 0 )
          {
            v31 = ppszDestEnd + 1;
            v32 = pcbRemaining - 2;
            ++ppszDestEnd;
            v14 = *(_BYTE *)(a1 + 41) == 6;
            pcbRemaining -= 2LL;
            if ( v14
              && *(_BYTE *)(a1 + 42) == 4
              && ((v35 = *(_QWORD *)(a1 + 200)) != 0 && *(_WORD *)(v35 + 1792)
               || (v36 = *(_QWORD *)(a1 + 192)) != 0 && *(_WORD *)(v36 + 44)) )
            {
              LODWORD(v51) = 10;
              LODWORD(v44) = 12;
              if ( (*(_BYTE *)(a1 + 1400) & 8) == 0 )
                v4 = L"PCIP";
              result = RtlStringCbPrintfExW(v31, v32, &ppszDestEnd, &pcbRemaining, 0, L"%s\\CC_%02X%02X", v4, v44, v51);
              if ( result < 0 )
                goto LABEL_43;
              v31 = ppszDestEnd + 1;
              v32 = pcbRemaining - 2;
              ++ppszDestEnd;
              pcbRemaining -= 2LL;
            }
            if ( (*(_BYTE *)(a1 + 1400) & 8) == 0 )
            {
              result = RtlStringCbPrintfExW(v31, v32, &ppszDestEnd, &pcbRemaining, 0, L"PCIP\\Generic");
              if ( result < 0 )
                goto LABEL_43;
              v31 = ppszDestEnd + 1;
              v32 = pcbRemaining - 2;
              pcbRemaining -= 2LL;
            }
            result = RtlStringCbPrintfExW(v31, v32, &ppszDestEnd, &pcbRemaining, 0, (NTSTRSAFE_PCWSTR)&word_1C002A050);
            if ( result >= 0 )
            {
              *a3 = v9 - (pcbRemaining - 2);
              return 0;
            }
          }
        }
      }
    }
  }
LABEL_43:
  *a3 = 0;
  return result;
}
