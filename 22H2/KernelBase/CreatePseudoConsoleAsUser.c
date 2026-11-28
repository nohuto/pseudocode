/*
 * XREFs of CreatePseudoConsoleAsUser @ 0x18011D5B0
 * Callers:
 *     CreatePseudoConsole @ 0x18011D580 (CreatePseudoConsole.c)
 * Callees:
 *     CloseHandle @ 0x18002EC00 (CloseHandle.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003B374 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     GetProcessHeap @ 0x18003C980 (GetProcessHeap.c)
 *     DuplicateHandle @ 0x1800547F0 (DuplicateHandle.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800E9E78 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     _ClosePseudoConsole @ 0x18011D7A8 (_ClosePseudoConsole.c)
 *     _CreatePseudoConsole @ 0x18011D878 (_CreatePseudoConsole.c)
 */

__int64 __fastcall CreatePseudoConsoleAsUser(HANDLE hToken, __int64 a2, void *a3, void *a4, char a5, PVOID *hObject)
{
  PVOID *v6; // rdi
  HANDLE ProcessHeap; // rax
  unsigned int LastError; // ebx
  char v13; // si
  const char *v14; // r9
  __int64 v15; // rdx
  int PseudoConsole; // eax
  HANDLE TargetHandle; // [rsp+40h] [rbp-10h] BYREF
  PVOID P; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v6 = hObject;
  if ( hObject )
  {
    *hObject = 0LL;
    if ( (((unsigned __int64)a3 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0
      || (((unsigned __int64)a4 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      ProcessHeap = GetProcessHeap();
      P = RtlAllocateHeap(ProcessHeap, 8u, 0x18uLL);
      if ( !P )
      {
        LastError = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x12F,
          (__int64)"minkernel\\console\\client\\winconpty.cpp",
          (const char *)0x8007000ELL);
        return LastError;
      }
      TargetHandle = 0LL;
      hObject = 0LL;
      v13 = 1;
      if ( DuplicateHandle((HANDLE)0xFFFFFFFFFFFFFFFFLL, a3, (HANDLE)0xFFFFFFFFFFFFFFFFLL, &TargetHandle, 0, 1, 2u) )
      {
        if ( DuplicateHandle(
               (HANDLE)0xFFFFFFFFFFFFFFFFLL,
               a4,
               (HANDLE)0xFFFFFFFFFFFFFFFFLL,
               (LPHANDLE)&hObject,
               0,
               1,
               2u) )
        {
          PseudoConsole = CreatePseudoConsole(hToken, a5, (__int64)P);
          LastError = PseudoConsole;
          if ( PseudoConsole >= 0 )
          {
            v13 = 0;
            *v6 = P;
            LastError = 0;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x13A,
              (__int64)"minkernel\\console\\client\\winconpty.cpp",
              (const char *)(unsigned int)PseudoConsole);
          }
          goto LABEL_15;
        }
        v15 = 312LL;
      }
      else
      {
        v15 = 311LL;
      }
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)v15,
                    (__int64)"minkernel\\console\\client\\winconpty.cpp",
                    v14);
LABEL_15:
      if ( (unsigned __int64)hObject - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(hObject);
      if ( (char *)TargetHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        CloseHandle(TargetHandle);
      if ( v13 )
        ClosePseudoConsole(P);
      return LastError;
    }
  }
  return 2147942487LL;
}
