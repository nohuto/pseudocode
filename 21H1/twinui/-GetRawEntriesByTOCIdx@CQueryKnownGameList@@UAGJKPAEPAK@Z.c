/*
 * XREFs of ?GetRawEntriesByTOCIdx@CQueryKnownGameList@@UAGJKPAEPAK@Z @ 0x100B67A0
 * Callers:
 *     ?GetGameEntryByIdentifier@CQueryKnownGameList@@AAEJPBGKPAPAUIGameEntry@KnownGameList@@@Z @ 0x100B5800 (-GetGameEntryByIdentifier@CQueryKnownGameList@@AAEJPBGKPAPAUIGameEntry@KnownGameList@@@Z.c)
 *     ?ScanKGLForFSECompat@IsGameManager@@AAEJXZ @ 0x100E59B0 (-ScanKGLForFSECompat@IsGameManager@@AAEJXZ.c)
 *     ?GetGameEntryFromGameConfig@CQueryKnownGameList@@UAGJPAUGameConfig@ExecutionModel@@PAPAUIGameEntry@KnownGameList@@@Z @ 0x100E72C0 (-GetGameEntryFromGameConfig@CQueryKnownGameList@@UAGJPAUGameConfig@ExecutionModel@@PAPAUIGameEnt.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?GetTOCByIndex@CQueryKnownGameList@@UAGJKPAUCookedKGLTableOfContents@KnownGameList@@@Z @ 0x100B6900 (-GetTOCByIndex@CQueryKnownGameList@@UAGJKPAUCookedKGLTableOfContents@KnownGameList@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

int __stdcall CQueryKnownGameList::GetRawEntriesByTOCIdx(
        _RTL_CRITICAL_SECTION *this,
        unsigned int a2,
        unsigned __int8 *a3,
        unsigned int *a4)
{
  int LastError; // esi
  int (__stdcall *Blink)(CQueryKnownGameList *__hidden, unsigned int, struct KnownGameList::CookedKGLTableOfContents *); // eax
  int TOCByIndex; // eax
  bool v7; // cf
  void *v9; // [esp+0h] [ebp-48h]
  const char *v10; // [esp+4h] [ebp-44h]
  const char *v11; // [esp+8h] [ebp-40h]
  DWORD NumberOfBytesRead; // [esp+18h] [ebp-30h] BYREF
  LPVOID lpBuffer; // [esp+1Ch] [ebp-2Ch] BYREF
  void (__stdcall *v14)(LPCRITICAL_SECTION); // [esp+20h] [ebp-28h] BYREF
  _BYTE v15[8]; // [esp+24h] [ebp-24h] BYREF
  LONG lDistanceToMove; // [esp+2Ch] [ebp-1Ch]
  unsigned int v17; // [esp+30h] [ebp-18h]
  int v18; // [esp+44h] [ebp-4h]
  int retaddr; // [esp+4Ch] [ebp+4h]

  lpBuffer = a3;
  if ( !a3 || !a4 )
  {
    LastError = -2147467261;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (void *)LastError,
      (unsigned int)v9,
      v10,
      (int)v11);
    return LastError;
  }
  if ( a2 >= LODWORD(this[23].SpinCount) )
  {
    LastError = -2147483637;
    goto LABEL_3;
  }
  EnterCriticalSection(this + 23);
  v18 = 0;
  Blink = (int (__stdcall *)(CQueryKnownGameList *__hidden, unsigned int, struct KnownGameList::CookedKGLTableOfContents *))this->DebugInfo[1].ProcessLocksList.Blink;
  v14 = (void (__stdcall *)(LPCRITICAL_SECTION))Blink;
  if ( Blink == CQueryKnownGameList::GetTOCByIndex )
    TOCByIndex = CQueryKnownGameList::GetTOCByIndex(
                   (CQueryKnownGameList *)this,
                   a2,
                   (struct KnownGameList::CookedKGLTableOfContents *)v15);
  else
    TOCByIndex = ((int (__thiscall *)(int (__stdcall *)(CQueryKnownGameList *__hidden, unsigned int, struct KnownGameList::CookedKGLTableOfContents *), _RTL_CRITICAL_SECTION *, unsigned int, _BYTE *))v14)(
                   Blink,
                   this,
                   a2,
                   v15);
  LastError = TOCByIndex;
  if ( TOCByIndex < 0 )
    goto LABEL_19;
  v7 = *a4 < v17;
  *a4 = v17;
  if ( v7 )
  {
    LastError = -2147024774;
    goto LABEL_20;
  }
  LastError = 0;
  if ( SetFilePointer(this->LockSemaphore, lDistanceToMove, 0, 0) == -1 )
  {
    LastError = -2147418113;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (void *)LastError,
      (unsigned int)v9,
      v10,
      (int)v11);
    goto LABEL_20;
  }
  if ( !ReadFile(this->LockSemaphore, lpBuffer, *a4, &NumberOfBytesRead, 0) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                  v9,
                  (unsigned int)v10,
                  v11);
    goto LABEL_20;
  }
  if ( NumberOfBytesRead != *a4 )
  {
    LastError = -2147024883;
    goto LABEL_19;
  }
LABEL_20:
  v18 = -1;
  if ( this != (_RTL_CRITICAL_SECTION *)-736 )
  {
    v14 = LeaveCriticalSection;
    lpBuffer = &this[23];
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v14, &lpBuffer);
  }
  return LastError;
}
