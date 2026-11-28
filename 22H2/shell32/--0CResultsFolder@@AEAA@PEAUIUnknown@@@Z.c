/*
 * XREFs of ??0CResultsFolder@@AEAA@PEAUIUnknown@@@Z @ 0x1803E2DFC
 * Callers:
 *     ?s_CreateInstance@CResultsFolder@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803E68B0 (-s_CreateInstance@CResultsFolder@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     DPA_CreateEx @ 0x18057B800 (DPA_CreateEx.c)
 */

// Hidden C++ exception states: #wind=3
CResultsFolder *__fastcall CResultsFolder::CResultsFolder(CResultsFolder *this, struct IUnknown *a2)
{
  struct IUnknown *v3; // rax
  HANDLE ProcessHeap; // rax

  *(_QWORD *)this = &CAggregatedUnknown::`vftable';
  v3 = (struct IUnknown *)((char *)this + 8);
  *((_QWORD *)this + 1) = &CAggregatedUnknown::CUnkInner::`vftable';
  *((_DWORD *)this + 4) = 1;
  if ( a2 )
    v3 = a2;
  *((_QWORD *)this + 3) = v3;
  *(_QWORD *)this = &CResultsFolder::`vftable'{for `CAggregatedUnknown'};
  *((_QWORD *)this + 4) = &CResultsFolder::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 5) = &CResultsFolder::`vftable'{for `IShellIcon'};
  *((_QWORD *)this + 6) = &CResultsFolder::`vftable'{for `IShellIconOverlay'};
  *((_QWORD *)this + 7) = &CResultsFolder::`vftable'{for `IPersistFolder2'};
  *((_QWORD *)this + 8) = &CResultsFolder::`vftable'{for `IResultsFolderEx'};
  *((_QWORD *)this + 9) = &CResultsFolder::`vftable'{for `IPersistPropertyBag'};
  *((_QWORD *)this + 10) = &CResultsFolder::`vftable'{for `INewItemAdvisor'};
  *((_QWORD *)this + 11) = &CResultsFolder::`vftable'{for `IFolderType'};
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 112));
  ProcessHeap = GetProcessHeap();
  *((_QWORD *)this + 19) = DPA_CreateEx(64, ProcessHeap);
  return this;
}
