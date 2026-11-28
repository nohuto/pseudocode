/*
 * XREFs of BaseRegGetKeySecurityOldInternal @ 0x1800B6508
 * Callers:
 *     RegGetKeySecurity @ 0x1800664A0 (RegGetKeySecurity.c)
 * Callees:
 *     Wow64NtOpenKey @ 0x18002C3B0 (Wow64NtOpenKey.c)
 *     MapSDToRpcSD @ 0x180066F60 (MapSDToRpcSD.c)
 */

ULONG __fastcall BaseRegGetKeySecurityOldInternal(HANDLE Handle, SECURITY_INFORMATION SecurityInformation, __int64 a3)
{
  HANDLE v5; // rbx
  HANDLE v6; // r14
  NTSTATUS v7; // eax
  ULONG result; // eax
  PVOID Heap; // rsi
  int v10; // ebx
  int v11; // eax
  ULONG v12; // eax
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  __int128 v14; // [rsp+40h] [rbp-30h] BYREF
  _UNICODE_STRING *p_DestinationString; // [rsp+50h] [rbp-20h]
  int v16; // [rsp+58h] [rbp-18h]
  __int128 v17; // [rsp+60h] [rbp-10h]
  ULONG LengthNeeded; // [rsp+A0h] [rbp+30h] BYREF
  HANDLE Handlea; // [rsp+B8h] [rbp+48h] BYREF

  LengthNeeded = 0;
  Handlea = 0LL;
  v5 = Handle;
  if ( Handle == (HANDLE)-2147483644LL || Handle == (HANDLE)-2147483568LL || (v6 = 0LL, Handle == (HANDLE)-2147483552LL) )
  {
    RtlInitUnicodeStringEx(
      &DestinationString,
      L"\\Registry\\Machine\\SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Perflib");
    *((_QWORD *)&v14 + 1) = 0LL;
    LODWORD(v14) = 48;
    v16 = 64;
    p_DestinationString = &DestinationString;
    v17 = 0LL;
    v7 = Wow64NtOpenKey(&Handlea, (SecurityInformation & 8 | 0x10) << 21, &v14, 0, 0LL);
    if ( v7 < 0 )
    {
      result = RtlNtStatusToDosError(v7);
      *(_DWORD *)(a3 + 8) = 0;
      *(_DWORD *)(a3 + 12) = 0;
      return result;
    }
    v5 = Handlea;
    v6 = Handlea;
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, *(unsigned int *)(a3 + 8));
  if ( Heap )
  {
    v11 = NtQuerySecurityObject(v5, SecurityInformation, Heap, *(_DWORD *)(a3 + 8), &LengthNeeded);
    if ( v11 >= 0 )
      v12 = MapSDToRpcSD(Heap, a3);
    else
      v12 = RtlNtStatusToDosError(v11);
    v10 = v12;
    if ( v12 )
      *(_QWORD *)(a3 + 8) = LengthNeeded;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  }
  else
  {
    v10 = 14;
  }
  if ( v6 )
    NtClose(Handlea);
  return v10;
}
