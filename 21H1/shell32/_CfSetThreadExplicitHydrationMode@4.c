/*
 * XREFs of _CfSetThreadExplicitHydrationMode@4 @ 0x69D0FAAA
 * Callers:
 *     ??1EnableExplicitPlaceholderHydrationMode@@QAE@XZ @ 0x69C63EBC (--1EnableExplicitPlaceholderHydrationMode@@QAE@XZ.c)
 *     ?_DoLoadFile@CRichPreviewBackgroundThreadData@@AAEXPAUIStream@@K@Z @ 0x69C646DD (-_DoLoadFile@CRichPreviewBackgroundThreadData@@AAEXPAUIStream@@K@Z.c)
 *     ?_SendImages@CSlideshowWorker@@AAE_NPBG_N@Z @ 0x69CF8D3F (-_SendImages@CSlideshowWorker@@AAE_NPBG_N@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall CfSetThreadExplicitHydrationMode(char a1)
{
  HANDLE CurrentThread; // eax
  NTSTATUS InformationThread; // eax
  signed int v3; // eax
  signed int v4; // ecx
  bool v5; // zf
  signed int LastError; // eax
  bool v7; // zf
  signed int v8; // eax
  SIZE_T *v10; // [esp+0h] [ebp-2Ch]
  SIZE_T *v11; // [esp+0h] [ebp-2Ch]
  _BYTE ThreadInformation[4]; // [esp+8h] [ebp-24h] BYREF
  int v13; // [esp+Ch] [ebp-20h]
  _BYTE v14[7]; // [esp+24h] [ebp-8h] BYREF
  char Buffer; // [esp+2Bh] [ebp-1h] BYREF

  v14[0] = a1;
  Buffer = 0;
  CurrentThread = GetCurrentThread();
  InformationThread = NtQueryInformationThread(CurrentThread, ThreadBasicInformation, ThreadInformation, 0x1Cu, 0);
  v3 = RtlNtStatusToDosError(InformationThread);
  v4 = v3;
  v5 = v3 == 0;
  if ( v3 > 0 )
  {
    v4 = (unsigned __int16)v3 | 0x80070000;
    v5 = 0;
  }
  if ( v5 || v4 >= 0 )
  {
    if ( ReadProcessMemory((HANDLE)0xFFFFFFFF, (LPCVOID)(v13 + 373), &Buffer, 1uLL, v10) )
    {
      v4 = 0;
    }
    else
    {
      LastError = GetLastError();
      v4 = LastError;
      v7 = LastError == 0;
      if ( LastError <= 0 )
        goto LABEL_10;
      v4 = (unsigned __int16)LastError | 0x80070000;
    }
    v7 = v4 == 0;
LABEL_10:
    if ( (v7 || v4 >= 0) && Buffer != v14[0] )
    {
      if ( WriteProcessMemory((HANDLE)0xFFFFFFFF, (LPVOID)(v13 + 373), v14, 1uLL, v11) )
      {
        return 0;
      }
      else
      {
        v8 = GetLastError();
        v4 = v8;
        if ( v8 > 0 )
          return (unsigned __int16)v8 | 0x80070000;
      }
    }
  }
  return v4;
}
