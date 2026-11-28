/*
 * XREFs of CfSetThreadExplicitHydrationMode @ 0x1805A9C1C
 * Callers:
 *     ??1EnableExplicitPlaceholderHydrationMode@@QEAA@XZ @ 0x1804CDE04 (--1EnableExplicitPlaceholderHydrationMode@@QEAA@XZ.c)
 *     ?_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K@Z @ 0x1804CE814 (-_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K@Z.c)
 *     ?_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z @ 0x180589D1C (-_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CfSetThreadExplicitHydrationMode(char a1)
{
  HANDLE CurrentThread; // rax
  NTSTATUS InformationThread; // eax
  signed int v3; // eax
  signed int v4; // ecx
  signed int LastError; // eax
  signed int v6; // eax
  _BYTE ThreadInformation[8]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v9; // [rsp+38h] [rbp-30h]
  char v10; // [rsp+70h] [rbp+8h] BYREF
  char Buffer; // [rsp+78h] [rbp+10h] BYREF

  v10 = a1;
  Buffer = 0;
  CurrentThread = GetCurrentThread();
  InformationThread = NtQueryInformationThread(CurrentThread, ThreadBasicInformation, ThreadInformation, 0x30u, 0LL);
  v3 = RtlNtStatusToDosError(InformationThread);
  v4 = v3;
  if ( v3 > 0 )
    v4 = (unsigned __int16)v3 | 0x80070000;
  if ( v4 >= 0 )
  {
    if ( ReadProcessMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (LPCVOID)(v9 + 641), &Buffer, 1uLL, 0LL) )
    {
      v4 = 0;
    }
    else
    {
      LastError = GetLastError();
      v4 = LastError;
      if ( LastError > 0 )
        v4 = (unsigned __int16)LastError | 0x80070000;
    }
    if ( v4 >= 0 && Buffer != v10 )
    {
      if ( WriteProcessMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (LPVOID)(v9 + 641), &v10, 1uLL, 0LL) )
      {
        return 0;
      }
      else
      {
        v6 = GetLastError();
        v4 = v6;
        if ( v6 > 0 )
          return (unsigned __int16)v6 | 0x80070000;
      }
    }
  }
  return (unsigned int)v4;
}
