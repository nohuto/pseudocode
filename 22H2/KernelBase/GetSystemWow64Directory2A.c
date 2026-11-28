/*
 * XREFs of GetSystemWow64Directory2A @ 0x18012AE80
 * Callers:
 *     GetSystemWow64DirectoryA @ 0x18012AFF0 (GetSystemWow64DirectoryA.c)
 * Callees:
 *     GetSystemWow64Directory2W @ 0x180063850 (GetSystemWow64Directory2W.c)
 */

UINT __cdecl GetSystemWow64Directory2A(LPSTR lpBuffer, UINT uSize, WORD ImageFileMachineType)
{
  unsigned __int16 SystemWow64Directory2W; // ax
  unsigned __int16 v7; // di
  UINT Length; // ebx
  WCHAR *Heap; // rax
  WCHAR *v10; // r14
  USHORT v12; // ax
  USHORT v13; // ax
  NTSTATUS v14; // eax
  UNICODE_STRING SourceString; // [rsp+20h] [rbp-20h] BYREF
  _STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF

  SystemWow64Directory2W = GetSystemWow64Directory2W(0LL, 0, ImageFileMachineType);
  v7 = SystemWow64Directory2W;
  if ( !SystemWow64Directory2W )
    return 0;
  Length = SystemWow64Directory2W;
  if ( SystemWow64Directory2W <= uSize )
  {
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 2LL * SystemWow64Directory2W);
    v10 = Heap;
    if ( !Heap )
    {
      RtlSetLastWin32Error(0xEu);
      return 0;
    }
    *(&SourceString.MaximumLength + 2) = 0;
    *(_DWORD *)&SourceString.MaximumLength = (unsigned __int16)(2 * v7);
    SourceString.Buffer = Heap;
    v12 = GetSystemWow64Directory2W(Heap, v7, ImageFileMachineType);
    SourceString.Length = v12;
    if ( v12 <= (unsigned __int16)(SourceString.MaximumLength >> 1) && v12 )
    {
      SourceString.Length = 2 * v12;
      v13 = -1;
      if ( uSize <= 0xFFFF )
        v13 = uSize;
      *(_QWORD *)&DestinationString.Length = 0LL;
      DestinationString.MaximumLength = v13;
      DestinationString.Buffer = lpBuffer;
      v14 = RtlUnicodeStringToAnsiString(&DestinationString, &SourceString, 0);
      if ( v14 >= 0 )
      {
        Length = DestinationString.Length;
        DestinationString.Buffer[DestinationString.Length] = 0;
      }
      else
      {
        RtlSetLastWin32Error(v14);
        Length = 0;
      }
    }
    else
    {
      Length = v12;
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v10);
  }
  return Length;
}
