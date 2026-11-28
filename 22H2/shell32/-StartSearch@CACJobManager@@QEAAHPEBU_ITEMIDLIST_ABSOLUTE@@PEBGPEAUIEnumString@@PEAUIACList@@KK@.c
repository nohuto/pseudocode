/*
 * XREFs of ?StartSearch@CACJobManager@@QEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAUIEnumString@@PEAUIACList@@KK@Z @ 0x1800F4130
 * Callers:
 *     ?_StartSearch@CAutoComplete@@IEAAHPEBG@Z @ 0x1800F4050 (-_StartSearch@CAutoComplete@@IEAAHPEBG@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     ILClone @ 0x18007C7E0 (ILClone.c)
 *     ??_GCACBackgroundJobInitData@@QEAAPEAXI@Z @ 0x1800F4A34 (--_GCACBackgroundJobInitData@@QEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CACJobManager::StartSearch(
        CACJobManager *this,
        const ITEMIDLIST *a2,
        const unsigned __int16 *a3,
        struct IEnumString *a4,
        struct IACList *a5,
        unsigned int a6)
{
  unsigned int v7; // esi
  HANDLE *v11; // rax
  HANDLE *v12; // r14
  PWSTR v13; // rax
  unsigned int v14; // edx
  HANDLE CurrentProcess; // rax
  void *v16; // rdi
  void *v17; // rbx
  HANDLE v18; // rax
  void *v19; // rcx
  HANDLE EventW; // rax
  HANDLE v21; // rax
  void *v22; // rdi
  void *v23; // rbx
  HANDLE v24; // rax

  v7 = 0;
  v11 = (HANDLE *)operator new(0x48uLL);
  v12 = v11;
  if ( v11 )
  {
    v11[1] = 0LL;
    v11[2] = 0LL;
    v11[3] = 0LL;
    v11[4] = 0LL;
  }
  else
  {
    v12 = 0LL;
  }
  if ( v12 )
  {
    if ( a2 )
      v12[1] = ILClone(a2);
    v13 = StrDupW(a3);
    v12[2] = v13;
    if ( !v13 )
      goto LABEL_19;
    *v12 = (HANDLE)*((_QWORD *)this + 2);
    if ( a4 )
    {
      CurrentProcess = GetCurrentProcess();
      v16 = (void *)*((_QWORD *)this + 5);
      v17 = CurrentProcess;
      v18 = GetCurrentProcess();
      if ( !DuplicateHandle(v18, v16, v17, v12 + 7, 0, 1, 2u) )
        goto LABEL_19;
      ((void (__fastcall *)(struct IEnumString *))a4->lpVtbl->AddRef)(a4);
    }
    v12[3] = a4;
    if ( a5 )
      ((void (__fastcall *)(struct IACList *))a5->lpVtbl[1].Expand)(a5);
    *((_DWORD *)v12 + 10) = a6;
    v12[4] = a5;
    *((_DWORD *)v12 + 16) = 0;
    v19 = (void *)*((_QWORD *)this + 4);
    if ( v19 )
    {
      SetEvent(v19);
      CloseHandle(*((HANDLE *)this + 4));
      *((_QWORD *)this + 4) = 0LL;
    }
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    *((_QWORD *)this + 4) = EventW;
    if ( EventW )
    {
      v21 = GetCurrentProcess();
      v22 = (void *)*((_QWORD *)this + 4);
      v23 = v21;
      v24 = GetCurrentProcess();
      if ( DuplicateHandle(v24, v22, v23, v12 + 6, 0, 1, 2u) )
      {
        if ( (unsigned int)SHQueueUserWorkItem(GenerateCompletionList, v12, 0LL, 0LL, 0LL, 0LL, 24) )
          return 1;
      }
    }
LABEL_19:
    CACBackgroundJobInitData::`scalar deleting destructor'((CACBackgroundJobInitData *)v12, v14);
  }
  return v7;
}
