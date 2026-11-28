/*
 * XREFs of PciQueryDeviceText @ 0x1C0049720
 * Callers:
 *     PciDevice_QueryDeviceText @ 0x1C00496E0 (PciDevice_QueryDeviceText.c)
 * Callees:
 *     RtlStringCbPrintfW @ 0x1C000D2B0 (RtlStringCbPrintfW.c)
 *     RtlStringCchPrintfW @ 0x1C000D36C (RtlStringCchPrintfW.c)
 *     PciConstructMessageString @ 0x1C00494A0 (PciConstructMessageString.c)
 */

__int64 __fastcall PciQueryDeviceText(__int64 a1, int a2, __int64 a3, wchar_t **a4)
{
  ULONG v6; // esi
  SIZE_T v7; // rdi
  _WORD *PoolWithTag; // rax
  _WORD *v9; // r14
  SIZE_T v10; // r11
  int v11; // ebx
  unsigned __int64 v12; // r9
  wchar_t *v13; // rcx
  SIZE_T v14; // rax
  unsigned __int64 v15; // r9
  _WORD *v16; // rdx
  char *v17; // r10
  __int64 v18; // r8
  __int16 v19; // cx
  bool v20; // di
  unsigned int v21; // esi
  wchar_t *v22; // rax
  wchar_t *v23; // rdi
  NTSTATUS v24; // eax
  size_t v26; // rdi
  unsigned int v27; // edx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-48h]
  PMESSAGE_RESOURCE_ENTRY v29; // [rsp+40h] [rbp-28h] BYREF

  v29 = 0LL;
  if ( !a2 )
  {
    v6 = *(unsigned __int8 *)(a1 + 42) | (*(unsigned __int8 *)(a1 + 41) << 8);
    if ( RtlFindMessage(*((PVOID *)WPP_MAIN_CB.Dpc.DpcData + 3), 0xBu, 0, v6, &v29) < 0 )
      v6 = 65538;
    v7 = PciRegistryPath.Length + 24LL;
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, v7, 0x42696350u);
    v9 = PoolWithTag;
    if ( PoolWithTag )
    {
      v10 = v7 >> 1;
      v11 = 0;
      if ( !(v7 >> 1) )
        v11 = -1073741811;
      if ( v11 < 0 )
        goto LABEL_40;
      v12 = (unsigned __int64)PciRegistryPath.Length >> 1;
      v13 = PoolWithTag;
      v11 = 0;
      v14 = v7 >> 1;
      if ( v10 )
      {
        v15 = v12 - v10;
        v16 = v9;
        v17 = (char *)((char *)PciRegistryPath.Buffer - (char *)v9);
        v18 = 0LL;
        while ( v15 + v14 )
        {
          v19 = *(_WORD *)((char *)v16 + (_QWORD)v17);
          if ( !v19 )
            break;
          *v16 = v19;
          ++v18;
          ++v16;
          if ( !--v14 )
            goto LABEL_39;
        }
        if ( v14 )
          goto LABEL_26;
LABEL_39:
        --v16;
        v11 = -2147483643;
        --v18;
LABEL_26:
        *v16 = 0;
        v14 = v10 - v18;
        v13 = &v9[v18];
      }
      else if ( v12 && *PciRegistryPath.Buffer )
      {
        v11 = -2147483643;
      }
      v26 = (v7 & 1) + 2 * v14;
      if ( v11 < 0 || (v11 = RtlStringCbPrintfW(v13, v26, L",%d", v6), v11 < 0) )
      {
LABEL_40:
        ExFreePoolWithTag(v9, 0x42696350u);
      }
      else
      {
        *a4 = v9;
        return 0;
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
    return (unsigned int)v11;
  }
  if ( a2 != 1 )
    return 3221225659LL;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DeferredRoutine, Executive, 0, 0, 0LL);
  v20 = *(_QWORD *)PciSegmentList || *((_WORD *)PciSegmentList + 4);
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
  KeLeaveCriticalRegion();
  if ( v20 )
  {
    v21 = 65537;
    v23 = (wchar_t *)ExAllocatePoolWithTag(PagedPool, 0x20uLL, 0x42696350u);
    if ( v23 )
    {
      v27 = *(_DWORD *)(a1 + 28);
      LODWORD(Timeout) = (unsigned __int8)v27;
      v24 = RtlStringCchPrintfW(
              v23,
              0x10uLL,
              L",%u,%u,%u,%u",
              (unsigned __int16)(v27 >> 8),
              Timeout,
              *(_DWORD *)(a1 + 32) & 0x1F,
              (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5);
      goto LABEL_21;
    }
  }
  else
  {
    v21 = 0x10000;
    v22 = (wchar_t *)ExAllocatePoolWithTag(PagedPool, 0x14uLL, 0x42696350u);
    v23 = v22;
    if ( v22 )
    {
      LODWORD(Timeout) = *(_DWORD *)(a1 + 32) & 0x1F;
      v24 = RtlStringCchPrintfW(
              v22,
              0xAuLL,
              L",%u,%u,%u",
              (unsigned __int8)*(_DWORD *)(a1 + 28),
              Timeout,
              (*(_DWORD *)(a1 + 32) >> 5) & 7);
LABEL_21:
      v11 = v24;
      if ( v24 >= 0 )
        v11 = PciConstructMessageString(v21, (__int64)v23, a4);
      ExFreePoolWithTag(v23, 0x42696350u);
      return (unsigned int)v11;
    }
  }
  return 3221225626LL;
}
