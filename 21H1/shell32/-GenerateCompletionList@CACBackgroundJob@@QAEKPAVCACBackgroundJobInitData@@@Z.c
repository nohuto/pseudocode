/*
 * XREFs of ?GenerateCompletionList@CACBackgroundJob@@QAEKPAVCACBackgroundJobInitData@@@Z @ 0x69C55261
 * Callers:
 *     _GenerateCompletionList @ 0x69C55990 (_GenerateCompletionList.c)
 * Callees:
 *     ?_Search@CACBackgroundJob@@IAEXPBGPBU_ITEMIDLIST_ABSOLUTE@@KK@Z @ 0x69C55CAC (-_Search@CACBackgroundJob@@IAEXPBGPBU_ITEMIDLIST_ABSOLUTE@@KK@Z.c)
 */

unsigned int __thiscall CACBackgroundJob::GenerateCompletionList(
        CACBackgroundJob *this,
        struct CACBackgroundJobInitData *a2)
{
  HANDLE CurrentThread; // ebx
  int nPriority; // [esp+Ch] [ebp-4h]

  *(_DWORD *)this = *(_DWORD *)a2;
  *((_DWORD *)this + 4) = *((_DWORD *)a2 + 6);
  CurrentThread = GetCurrentThread();
  nPriority = GetThreadPriority(CurrentThread);
  SetThreadPriority(CurrentThread, -1);
  *((_DWORD *)this + 1) = *((_DWORD *)a2 + 3);
  *((_DWORD *)this + 3) = *((_DWORD *)a2 + 4);
  if ( *((_DWORD *)a2 + 7) )
    WaitForSingleObject(*((HANDLE *)a2 + 7), 0xFFFFFFFF);
  if ( WaitForSingleObject(*((HANDLE *)this + 4), 0) )
    CACBackgroundJob::_Search(
      this,
      *((const unsigned __int16 **)a2 + 2),
      *((const struct _ITEMIDLIST_ABSOLUTE **)a2 + 1),
      *((_DWORD *)a2 + 5),
      *((_DWORD *)a2 + 8));
  if ( *((_DWORD *)a2 + 7) )
  {
    ReleaseMutex(*((HANDLE *)a2 + 7));
    CloseHandle(*((HANDLE *)a2 + 7));
    *((_DWORD *)a2 + 7) = 0;
  }
  SetThreadPriority(CurrentThread, nPriority);
  CloseHandle(CurrentThread);
  return 0;
}
