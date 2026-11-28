/*
 * XREFs of ?Register@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@PEAK@Z @ 0x180037FC8
 * Callers:
 *     ?Register@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@PEAK@Z @ 0x180037F60 (-Register@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@PEAK@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800ACA10 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800AE6A0 (DSA_InsertItem.c)
 *     DSA_Create @ 0x1800B1E10 (DSA_Create.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     McTemplateU0j_EtwEventWriteTransfer @ 0x1803F0A00 (McTemplateU0j_EtwEventWriteTransfer.c)
 */

__int64 __fastcall CBrowserProgressAggregator::Register(
        CBrowserProgressAggregator *this,
        const struct _GUID *a2,
        unsigned int *a3)
{
  _RTL_CRITICAL_SECTION *v6; // rbp
  unsigned int v7; // edi
  int i; // esi
  struct _DSA *v9; // rcx
  int v10; // eax
  int inserted; // eax
  unsigned int v12; // ebx
  HWND v14; // rcx
  HDSA v15; // rax
  _QWORD *ItemPtr; // rax
  __int64 v17; // rcx
  _BYTE pitem[20]; // [rsp+20h] [rbp-78h] BYREF
  __int128 v19; // [rsp+34h] [rbp-64h]
  __int128 v20; // [rsp+44h] [rbp-54h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0j_EtwEventWriteTransfer(this, &Shell32_BrowserProgressAggregator_Register_Info, a2);
  v6 = (_RTL_CRITICAL_SECTION *)((char *)this + 24);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  if ( !*((_DWORD *)this + 23) )
  {
    v14 = (HWND)*((_QWORD *)this + 9);
    *((_DWORD *)this + 22) = 1;
    SetTimer(v14, 2uLL, 0x3E8u, 0LL);
    *((_DWORD *)this + 23) = 1;
  }
  if ( *((_QWORD *)this + 15) || (v15 = g_pfn_DSA_Create(52, 10), (*((_QWORD *)this + 15) = v15) != 0LL) )
  {
    v7 = 0;
    for ( i = 0; ; ++i )
    {
      v9 = (struct _DSA *)*((_QWORD *)this + 15);
      if ( v9 )
      {
        v10 = *(_DWORD *)v9;
      }
      else
      {
        v10 = 0;
        v9 = 0LL;
      }
      if ( i >= v10 )
        break;
      ItemPtr = g_pfn_DSA_GetItemPtr(v9, i);
      v17 = *(_QWORD *)&a2->Data1 - *ItemPtr;
      if ( *(_QWORD *)&a2->Data1 == *ItemPtr )
        v17 = *(_QWORD *)a2->Data4 - ItemPtr[1];
      if ( !v17 && v7 <= *((_DWORD *)ItemPtr + 4) )
        v7 = *((_DWORD *)ItemPtr + 4);
    }
    *(_OWORD *)&pitem[4] = 0LL;
    v19 = 0LL;
    *(_QWORD *)((char *)&v19 + 4) = 1000LL;
    v20 = 0LL;
    *(struct _GUID *)pitem = *a2;
    HIDWORD(v20) = GetTickCount();
    if ( a3 )
    {
      *(_DWORD *)&pitem[16] = v7 + 1;
      *a3 = v7 + 1;
    }
    inserted = DSA_InsertItem(*((HDSA *)this + 15), 0x7FFFFFFF, pitem);
    v12 = -2147024882;
    if ( inserted != -1 )
      v12 = 0;
  }
  else
  {
    v12 = -2147467259;
  }
  LeaveCriticalSection(v6);
  return v12;
}
