/*
 * XREFs of ?StartSearch@CACJobManager@@QAEHPBU_ITEMIDLIST_ABSOLUTE@@PBGPAUIEnumString@@PAUIACList@@KK@Z @ 0x69C55526
 * Callers:
 *     ?_StartSearch@CAutoComplete@@IAEHPBG@Z @ 0x69BA2B16 (-_StartSearch@CAutoComplete@@IAEHPBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ILClone@4 @ 0x6993B4C0 (_ILClone@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??_GCACBackgroundJobInitData@@QAEPAXI@Z @ 0x69C5500D (--_GCACBackgroundJobInitData@@QAEPAXI@Z.c)
 */

int __thiscall CACJobManager::StartSearch(
        CACJobManager *this,
        const ITEMIDLIST *pidl,
        const unsigned __int16 *pszSrch,
        struct IEnumString *a4,
        struct IACList *a5,
        unsigned int a6,
        unsigned int a7)
{
  int v8; // ebx
  HANDLE ProcessHeap; // eax
  CACBackgroundJobInitData *v10; // eax
  CACBackgroundJobInitData *v11; // edi
  PWSTR v12; // eax
  unsigned int v13; // ecx
  struct IEnumString *v14; // eax
  HANDLE CurrentProcess; // esi
  void *v16; // edi
  HANDLE v17; // eax
  struct IACList *v18; // ecx
  CACJobManager *v19; // esi
  HANDLE EventW; // eax
  HANDLE v21; // esi
  void *v22; // edi
  HANDLE v23; // eax
  BOOL v24; // eax
  void *v26; // ecx
  SIZE_T v27; // [esp-4h] [ebp-28h]
  char v28[16]; // [esp+Ch] [ebp-18h] BYREF
  CACJobManager *v29; // [esp+1Ch] [ebp-8h]
  HANDLE *v30; // [esp+20h] [ebp-4h]

  LODWORD(v27) = 36;
  v8 = 0;
  v29 = this;
  ProcessHeap = GetProcessHeap();
  v10 = (CACBackgroundJobInitData *)HeapAlloc(ProcessHeap, 8u, v27);
  v11 = v10;
  v30 = (HANDLE *)v10;
  if ( !v10 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v28);
    _CxxThrowException(v26, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *((_DWORD *)v10 + 1) = 0;
  *((_DWORD *)v10 + 2) = 0;
  *((_DWORD *)v10 + 3) = 0;
  *((_DWORD *)v10 + 4) = 0;
  if ( pidl )
    *((_DWORD *)v10 + 1) = ILClone(pidl);
  v12 = StrDupW(pszSrch);
  *((_DWORD *)v11 + 2) = v12;
  if ( !v12 )
    goto LABEL_17;
  *(_DWORD *)v11 = *((_DWORD *)this + 2);
  v14 = a4;
  if ( a4 )
  {
    CurrentProcess = GetCurrentProcess();
    v16 = (void *)*((_DWORD *)v29 + 5);
    v17 = GetCurrentProcess();
    if ( !DuplicateHandle(v17, v16, CurrentProcess, v30 + 7, 0, 1, 2u) )
    {
      v11 = (CACBackgroundJobInitData *)v30;
LABEL_17:
      CACBackgroundJobInitData::`scalar deleting destructor'(v11, v13);
      return v8;
    }
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IEnumString *))a4->AddRef)(a4->AddRef, a4);
    v11 = (CACBackgroundJobInitData *)v30;
    v14 = a4;
  }
  v18 = a5;
  *((_DWORD *)v11 + 3) = v14;
  if ( a5 )
  {
    ((void (__thiscall *)(HRESULT (__stdcall *)(IACList *, PCWSTR), struct IACList *))a5->lpVtbl[1].Expand)(
      a5->lpVtbl[1].Expand,
      a5);
    v18 = a5;
  }
  v19 = v29;
  *((_DWORD *)v11 + 4) = v18;
  *((_DWORD *)v11 + 5) = a6;
  *((_DWORD *)v11 + 8) = 0;
  if ( *((_DWORD *)v19 + 4) )
  {
    SetEvent(*((HANDLE *)v19 + 4));
    CloseHandle(*((HANDLE *)v19 + 4));
    *((_DWORD *)v19 + 4) = 0;
  }
  EventW = CreateEventW(0, 1, 0, 0);
  *((_DWORD *)v19 + 4) = EventW;
  if ( !EventW )
    goto LABEL_17;
  v21 = GetCurrentProcess();
  v22 = (void *)*((_DWORD *)v29 + 4);
  v23 = GetCurrentProcess();
  v24 = DuplicateHandle(v23, v22, v21, v30 + 6, 0, 1, 2u);
  v11 = (CACBackgroundJobInitData *)v30;
  if ( !v24 || !SHQueueUserWorkItem(GenerateCompletionList, v30, 0, 0, 0, 0, 24) )
    goto LABEL_17;
  return 1;
}
