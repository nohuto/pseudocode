/*
 * XREFs of GetPhysicallyInstalledSystemMemory @ 0x18003D460
 * Callers:
 *     <none>
 * Callees:
 *     GetProcessHeap @ 0x18003C990 (GetProcessHeap.c)
 *     GlobalMemoryStatusEx @ 0x18003E700 (GlobalMemoryStatusEx.c)
 *     GetDeviceMemoryKb @ 0x18003EB28 (GetDeviceMemoryKb.c)
 *     GetSystemFirmwareTable @ 0x18003EBF0 (GetSystemFirmwareTable.c)
 */

BOOL __stdcall GetPhysicallyInstalledSystemMemory(PULONGLONG TotalMemoryInKilobytes)
{
  DWORDLONG v1; // rsi
  BOOL v2; // r14d
  char *v3; // r13
  __int64 v4; // r15
  __int64 v5; // r12
  _QWORD *v6; // rbx
  _QWORD *v7; // rax
  _QWORD *v8; // rbx
  _QWORD *v9; // rax
  HANDLE v11; // rax
  UINT SystemFirmwareTable; // edi
  HANDLE ProcessHeap; // rax
  char *Heap; // rax
  UINT v15; // eax
  _WORD *v16; // rbx
  unsigned __int64 v17; // rdi
  char v18; // al
  _WORD *v19; // rbx
  HANDLE v20; // rax
  _OWORD *v21; // rax
  _QWORD *v22; // r11
  _QWORD *v23; // rax
  _QWORD *v24; // rcx
  _QWORD *v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rax
  HANDLE v28; // rax
  _QWORD *v29; // rax
  _QWORD *v30; // rcx
  _QWORD *v31; // rax
  HANDLE v32; // rax
  HANDLE v33; // rax
  ULONG v34; // ecx
  _QWORD *v35; // [rsp+20h] [rbp-60h] BYREF
  PVOID v36; // [rsp+28h] [rbp-58h]
  _QWORD *v37; // [rsp+30h] [rbp-50h] BYREF
  PVOID P; // [rsp+38h] [rbp-48h]
  _MEMORYSTATUSEX Buffer; // [rsp+40h] [rbp-40h] BYREF
  char *v41; // [rsp+C8h] [rbp+48h]

  v1 = 0LL;
  v36 = &v35;
  v35 = &v35;
  P = &v37;
  v37 = &v37;
  v2 = 0;
  v3 = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  if ( !TotalMemoryInKilobytes )
  {
    v34 = 87;
LABEL_65:
    RtlSetLastWin32Error(v34);
    goto LABEL_6;
  }
  v1 = _InterlockedExchangeAdd64(&SmbiosTotalMemory, 0LL);
  if ( v1 )
  {
    v2 = 1;
    goto LABEL_4;
  }
  SystemFirmwareTable = GetSystemFirmwareTable(0x52534D42u, 0, 0LL, 0);
  if ( !SystemFirmwareTable )
    goto LABEL_6;
  ProcessHeap = GetProcessHeap();
  Heap = (char *)RtlAllocateHeap(ProcessHeap, 8u, SystemFirmwareTable);
  v41 = Heap;
  v3 = Heap;
  if ( !Heap )
    goto LABEL_6;
  v15 = GetSystemFirmwareTable(0x52534D42u, 0, Heap, SystemFirmwareTable);
  if ( !v15 )
    goto LABEL_6;
  v16 = v3 + 8;
  v17 = (unsigned __int64)&v3[v15];
  if ( (unsigned __int64)(v3 + 8) >= v17 )
    goto LABEL_64;
  while ( 1 )
  {
    v18 = *(_BYTE *)v16;
    if ( *(_BYTE *)v16 == 127 )
      break;
    if ( (unsigned __int64)(v16 + 2) > v17 )
      goto LABEL_64;
    if ( v18 == 16 )
    {
      if ( *((_BYTE *)v16 + 1) < 6u || (unsigned __int64)v16 + *((unsigned __int8 *)v16 + 1) > v17 )
        goto LABEL_64;
      if ( *((_BYTE *)v16 + 5) != 3 )
        goto LABEL_27;
      v28 = GetProcessHeap();
      v29 = RtlAllocateHeap(v28, 8u, 0x28uLL);
      v30 = v29;
      if ( !v29 )
        goto LABEL_6;
      *((_WORD *)v29 + 8) = v16[1];
      v31 = v36;
      if ( *(_QWORD ***)v36 != &v35 )
        goto LABEL_58;
      v30[1] = v36;
      *v30 = &v35;
      *v31 = v30;
      v36 = v30;
      v18 = *(_BYTE *)v16;
    }
    if ( v18 == 17 )
    {
      if ( *((_BYTE *)v16 + 1) < 0x15u || (unsigned __int64)v16 + *((unsigned __int8 *)v16 + 1) > v17 )
        goto LABEL_64;
      v20 = GetProcessHeap();
      v21 = RtlAllocateHeap(v20, 8u, 0x28uLL);
      if ( !v21 )
        goto LABEL_6;
      *v21 = 0LL;
      v21[1] = 0LL;
      *((_QWORD *)v21 + 4) = 0LL;
      *((_WORD *)v21 + 8) = v16[2];
      if ( !(unsigned int)GetDeviceMemoryKb(v16, (char *)v21 + 24, v21 + 2) )
        goto LABEL_64;
      v23 = P;
      if ( *(_QWORD ***)P != &v37 )
        goto LABEL_58;
      v22[1] = P;
      *v22 = &v37;
      *v23 = v22;
      P = v22;
    }
LABEL_27:
    v19 = (_WORD *)((char *)v16 + *((unsigned __int8 *)v16 + 1));
    if ( (unsigned __int64)v19 < v17 )
    {
      do
      {
        if ( !*v19 )
          break;
        v19 = (_WORD *)((char *)v19 + 1);
      }
      while ( (unsigned __int64)v19 < v17 );
      v16 = v19 + 1;
      if ( (unsigned __int64)v16 < v17 )
        continue;
    }
    goto LABEL_64;
  }
  v24 = v37;
  if ( v37 == &v37 )
  {
LABEL_64:
    v34 = 13;
    goto LABEL_65;
  }
  do
  {
    v25 = v35;
    v26 = v4;
    if ( v35 != &v35 )
    {
      do
      {
        if ( *((_WORD *)v24 + 8) == *((_WORD *)v25 + 8) )
          break;
        v25 = (_QWORD *)*v25;
      }
      while ( v25 != &v35 );
      if ( v25 != &v35 )
      {
        v27 = v24[4];
        v4 += v27;
        if ( !v27 )
          v4 = v26;
        if ( v24[3] )
        {
          v5 += v24[3];
          v2 = 1;
        }
      }
    }
    v24 = (_QWORD *)*v24;
  }
  while ( v24 != &v37 );
  v3 = v41;
  if ( !v2 || !v5 )
    goto LABEL_63;
  v1 = v5 - v4;
  _InterlockedExchange64(&SmbiosTotalMemory, v5 - v4);
LABEL_4:
  Buffer.dwLength = 64;
  if ( !GlobalMemoryStatusEx(&Buffer) )
  {
    v2 = 0;
    goto LABEL_6;
  }
  if ( Buffer.ullTotalPhys >> 10 > v1 )
  {
LABEL_63:
    v2 = 0;
    goto LABEL_64;
  }
LABEL_6:
  v6 = P;
  v7 = (_QWORD *)*((_QWORD *)P + 1);
  if ( *(_QWORD ***)P != &v37 )
    goto LABEL_58;
  while ( 1 )
  {
    if ( (_QWORD *)*v7 != v6 )
      goto LABEL_58;
    P = v7;
    *v7 = &v37;
    if ( v6 == &v37 )
      break;
    v11 = GetProcessHeap();
    RtlFreeHeap(v11, 0, v6);
    v6 = P;
    if ( *(_QWORD ***)P != &v37 )
      goto LABEL_58;
    v7 = (_QWORD *)*((_QWORD *)P + 1);
  }
  v8 = v36;
  v9 = (_QWORD *)*((_QWORD *)v36 + 1);
  if ( *(_QWORD ***)v36 != &v35 )
LABEL_58:
    __fastfail(3u);
  while ( 1 )
  {
    if ( (_QWORD *)*v9 != v8 )
      goto LABEL_58;
    v36 = v9;
    *v9 = &v35;
    if ( v8 == &v35 )
      break;
    v32 = GetProcessHeap();
    RtlFreeHeap(v32, 0, v8);
    v8 = v36;
    if ( *(_QWORD ***)v36 != &v35 )
      goto LABEL_58;
    v9 = (_QWORD *)*((_QWORD *)v36 + 1);
  }
  if ( v3 )
  {
    v33 = GetProcessHeap();
    RtlFreeHeap(v33, 0, v3);
  }
  if ( v2 )
    *TotalMemoryInKilobytes = v1;
  return v2;
}
