/*
 * XREFs of AppXPostSuccessExtension @ 0x180009120
 * Callers:
 *     <none>
 * Callees:
 *     ?IsProtectedProcess@@YAHPEAX@Z @ 0x180009204 (-IsProtectedProcess@@YAHPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180009D78 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     GetLastError @ 0x1800253A0 (GetLastError.c)
 *     DuplicateHandle @ 0x180054800 (DuplicateHandle.c)
 *     SetEvent @ 0x180060990 (SetEvent.c)
 */

__int64 __fastcall AppXPostSuccessExtension(void *a1, __int64 a2)
{
  void *v3; // rcx
  int LastError; // ebx
  void *v6; // rcx
  ULONG_PTR ViewSize; // [rsp+78h] [rbp+10h] BYREF

  v3 = *(void **)(a2 + 8);
  LastError = 0;
  if ( v3 )
  {
    Common::GlobalHeap::Free(v3);
    *(_QWORD *)(a2 + 8) = 0LL;
  }
  if ( *(_QWORD *)(a2 + 56) )
  {
    *(_QWORD *)(a2 + 72) = 0LL;
    if ( (unsigned int)IsProtectedProcess(a1) )
      goto LABEL_8;
    v6 = *(void **)(a2 + 56);
    ViewSize = 0LL;
    LastError = NtMapViewOfSection(v6, a1, (PVOID *)(a2 + 72), 0LL, 0LL, 0LL, &ViewSize, ViewUnmap, 0, 2u);
    if ( LastError == -1073741790 )
    {
      LastError = 0;
      *(_QWORD *)(a2 + 72) = 0LL;
    }
    if ( LastError >= 0 )
    {
LABEL_8:
      NtClose(*(HANDLE *)(a2 + 56));
      *(_QWORD *)(a2 + 56) = 0LL;
    }
  }
  if ( *(_QWORD *)(a2 + 32) )
  {
    if ( !DuplicateHandle((HANDLE)0xFFFFFFFFFFFFFFFFLL, a1, (HANDLE)0xFFFFFFFFFFFFFFFFLL, (LPHANDLE)(a2 + 40), 0, 0, 2u) )
    {
      if ( (int)GetLastError() > 0 )
        LastError = (unsigned __int16)GetLastError() | 0xC0070000;
      else
        LastError = GetLastError();
    }
    SetEvent(*(HANDLE *)(a2 + 32));
  }
  return (unsigned int)LastError;
}
