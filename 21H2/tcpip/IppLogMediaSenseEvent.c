/*
 * XREFs of IppLogMediaSenseEvent @ 0x1C015337C
 * Callers:
 *     IppNotifyInterfaceChangeAtPassive @ 0x1C00940D0 (IppNotifyInterfaceChangeAtPassive.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     memmove @ 0x1C00AA780 (memmove.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 */

void __fastcall IppLogMediaSenseEvent(__int64 a1, int a2)
{
  __int64 v4; // rbx
  __int64 v5; // rsi
  __int64 v6; // rsi
  wchar_t *v7; // rax
  wchar_t *v8; // r14
  const wchar_t *v9; // rdi
  wchar_t *v10; // rax
  char *ErrorLogEntry; // rax
  void *v12; // rbx
  __int64 v13; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v14; // [rsp+58h] [rbp-A8h]
  _WORD v15[264]; // [rsp+60h] [rbp-A0h] BYREF

  memset(v15, 0, 0x204uLL);
  v13 = *(_QWORD *)(a1 + 16);
  v14 = 0x2E002E002ELL;
  if ( (int)NsiGetParameter(1LL, &NPI_MS_NDIS_MODULEID, 0LL, &v13, 8, 0, v15, 516, 20) >= 0 )
  {
    v15[((unsigned __int64)v15[0] >> 1) + 1] = 0;
    if ( v15[0] > 0xC4u )
    {
      v4 = -1LL;
      v5 = -1LL;
      do
        ++v5;
      while ( v15[v5 - 4] );
      v6 = v5;
      v7 = wcschr(&v15[1], 0x20u);
      if ( v7 && (v8 = &v7[v6], &v7[v6] < &v15[99]) )
      {
        *(_QWORD *)v7 = 0x2E002E002ELL;
        v9 = &v8[((unsigned __int64)v15[0] - 196) >> 1];
        v10 = wcschr(v9, 0x20u);
        if ( v10 )
          v9 = v10 + 1;
        memmove(v8, v9, v15[0] + 2 * (1 - (v9 - &v15[1])));
        do
          ++v4;
        while ( v15[v4 + 1] );
        v15[0] = 2 * v4;
      }
      else
      {
        v15[0] = 196;
        v15[99] = 0;
        *(_QWORD *)&v15[((unsigned __int64)(196 - v6 * 2) >> 1) + 1] = 0x2E002E002ELL;
      }
    }
    ErrorLogEntry = (char *)IoAllocateErrorLogEntry(IppDeviceObject, LOBYTE(v15[0]) + 46);
    v12 = ErrorLogEntry;
    if ( ErrorLogEntry )
    {
      *((_DWORD *)ErrorLogEntry + 4) = 2;
      *((_DWORD *)ErrorLogEntry + 3) = a2;
      *((_WORD *)ErrorLogEntry + 2) = 1;
      *((_WORD *)ErrorLogEntry + 3) = 44;
      *((_WORD *)ErrorLogEntry + 1) = 0;
      memmove(ErrorLogEntry + 44, &v15[1], v15[0]);
      IoWriteErrorLogEntry(v12);
    }
  }
}
