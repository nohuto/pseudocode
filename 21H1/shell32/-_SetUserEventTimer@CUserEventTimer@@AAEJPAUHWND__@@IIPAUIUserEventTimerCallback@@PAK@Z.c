/*
 * XREFs of ?_SetUserEventTimer@CUserEventTimer@@AAEJPAUHWND__@@IIPAUIUserEventTimerCallback@@PAK@Z @ 0x69B9F7C6
 * Callers:
 *     ?SetUserEventTimer@CUserEventTimer@@UAGJPAUHWND__@@IIPAUIUserEventTimerCallback@@PAK@Z @ 0x69B9F480 (-SetUserEventTimer@CUserEventTimer@@UAGJPAUHWND__@@IIPAUIUserEventTimerCallback@@PAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_DeletePtr@8 @ 0x69958190 (_DPA_DeletePtr@8.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 *     ?_GetNextInternalTimerID@CUserEventTimer@@AAEKPAUHWND__@@@Z @ 0x69B9F5C9 (-_GetNextInternalTimerID@CUserEventTimer@@AAEKPAUHWND__@@@Z.c)
 */

int __thiscall CUserEventTimer::_SetUserEventTimer(
        HDPA *this,
        HWND a2,
        unsigned int a3,
        unsigned int a4,
        IUnknown *punk,
        unsigned int *a6)
{
  HANDLE ProcessHeap; // eax
  _DWORD *v8; // eax
  _DWORD *v9; // esi
  HWND v10; // ecx
  int v11; // eax
  unsigned int NextInternalTimerID; // eax
  int v13; // ebx
  struct _DPA *v14; // eax
  struct _DPA *v15; // ecx
  int v16; // eax
  int v17; // esi
  int *v18; // eax
  void *v20; // ecx
  UINT_PTR v21; // [esp-Ch] [ebp-28h]
  SIZE_T v22; // [esp-4h] [ebp-20h]
  void (__cdecl *v23)(HWND, UINT, UINT_PTR, DWORD); // [esp+0h] [ebp-1Ch]
  _BYTE v24[12]; // [esp+Ch] [ebp-10h] BYREF
  int appended; // [esp+18h] [ebp-4h]

  LODWORD(v22) = 28;
  ProcessHeap = GetProcessHeap();
  v8 = HeapAlloc(ProcessHeap, 8u, v22);
  v9 = v8;
  if ( !v8 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v24);
    _CxxThrowException(v20, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v10 = a2;
  *v8 = a2;
  if ( a2 )
  {
    v8[1] = a3;
    v11 = *a6;
    v9[2] = *a6;
  }
  else
  {
    v8[5] = punk;
    v11 = v8[2];
  }
  if ( !v11 )
  {
    NextInternalTimerID = CUserEventTimer::_GetNextInternalTimerID((CUserEventTimer *)this, a2);
    if ( NextInternalTimerID != -1 )
      v9[2] = NextInternalTimerID;
  }
  v13 = 0;
  if ( !v9[2] )
    goto LABEL_27;
  v9[3] = a4;
  v9[4] = a4 / (unsigned int)this[6];
  v9[6] = 1;
  appended = CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr(this + 2, v9, (int)v10);
  if ( appended < 0 )
    goto LABEL_27;
  *a6 = v9[2];
  if ( !this[3] )
  {
    HIDWORD(v21) = this[6];
    LODWORD(v21) = 1000;
    v14 = (struct _DPA *)SetTimer((HWND)this[4], v21, 0, v23);
    this[3] = v14;
    if ( !v14 )
    {
      v15 = this[2];
      if ( v15 )
        v16 = *(_DWORD *)v15;
      else
        v16 = 0;
      g_pfn_DPA_DeletePtr(v15, v16 - 1);
    }
  }
  if ( this[3] )
  {
    if ( !a2 )
    {
      IUnknown_SetSite(punk, (IUnknown *)this);
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->AddRef)(punk->AddRef, punk);
    }
    v17 = appended;
  }
  else
  {
LABEL_27:
    *a6 = 0;
    operator delete(v9);
    v17 = -2147467259;
  }
  if ( v17 >= 0 && !this[5] )
  {
    v18 = (int *)this[2];
    if ( v18 )
      v13 = *v18;
    if ( v13 == 1 )
      this[5] = (HDPA)GetTickCount();
  }
  return v17;
}
