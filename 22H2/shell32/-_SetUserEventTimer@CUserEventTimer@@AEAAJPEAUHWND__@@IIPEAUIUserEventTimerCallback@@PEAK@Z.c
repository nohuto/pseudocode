/*
 * XREFs of ?_SetUserEventTimer@CUserEventTimer@@AEAAJPEAUHWND__@@IIPEAUIUserEventTimerCallback@@PEAK@Z @ 0x1803CCEAC
 * Callers:
 *     ?SetUserEventTimer@CUserEventTimer@@UEAAJPEAUHWND__@@IIPEAUIUserEventTimerCallback@@PEAK@Z @ 0x1803CCA00 (-SetUserEventTimer@CUserEventTimer@@UEAAJPEAUHWND__@@IIPEAUIUserEventTimerCallback@@PEAK@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     DPA_InsertPtr @ 0x1800AAE10 (DPA_InsertPtr.c)
 *     DPA_DeletePtr @ 0x1800B3C70 (DPA_DeletePtr.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_GetNextInternalTimerID@CUserEventTimer@@AEAAKPEAUHWND__@@@Z @ 0x1803CCC24 (-_GetNextInternalTimerID@CUserEventTimer@@AEAAKPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CUserEventTimer::_SetUserEventTimer(
        CUserEventTimer *this,
        HWND a2,
        int a3,
        unsigned int a4,
        IUnknown *punk,
        unsigned int *a6)
{
  unsigned int v9; // r14d
  _DWORD *v10; // rax
  int v11; // ebx
  _DWORD *v12; // rdi
  int v13; // eax
  int NextInternalTimerID; // eax
  int v15; // eax
  UINT_PTR v16; // rax
  struct _DPA *v17; // rcx
  int v18; // edx
  int *v19; // rax

  v9 = -2147024882;
  v10 = operator new(0x28uLL);
  v11 = 0;
  v12 = v10;
  if ( v10 )
  {
    *(_QWORD *)v10 = a2;
    if ( a2 )
    {
      v10[2] = a3;
      v13 = *a6;
      v12[3] = *a6;
    }
    else
    {
      *((_QWORD *)v10 + 3) = punk;
      v13 = v10[3];
    }
    if ( !v13 )
    {
      NextInternalTimerID = CUserEventTimer::_GetNextInternalTimerID(this, a2);
      if ( NextInternalTimerID != -1 )
        v12[3] = NextInternalTimerID;
    }
    if ( !v12[3] )
      goto LABEL_24;
    v12[4] = a4;
    v15 = a4 / *((_DWORD *)this + 11);
    v12[8] = 1;
    v12[5] = v15;
    if ( DPA_InsertPtr(*((HDPA *)this + 2), 0x7FFFFFFF, v12) == -1 )
      goto LABEL_24;
    v9 = 0;
    *a6 = v12[3];
    if ( !*((_QWORD *)this + 3) )
    {
      v16 = SetTimer(*((HWND *)this + 4), 0x3E8uLL, *((_DWORD *)this + 11), 0LL);
      *((_QWORD *)this + 3) = v16;
      if ( !v16 )
      {
        v17 = (struct _DPA *)*((_QWORD *)this + 2);
        if ( v17 )
          v18 = *(_DWORD *)v17;
        else
          v18 = 0;
        g_pfn_DPA_DeletePtr(v17, v18 - 1);
      }
    }
    if ( *((_QWORD *)this + 3) )
    {
      if ( !a2 )
      {
        IUnknown_SetSite(punk, (IUnknown *)this);
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->AddRef)(punk);
      }
      if ( !*((_DWORD *)this + 10) )
      {
        v19 = (int *)*((_QWORD *)this + 2);
        if ( v19 )
          v11 = *v19;
        if ( v11 == 1 )
          *((_DWORD *)this + 10) = GetTickCount();
      }
    }
    else
    {
LABEL_24:
      *a6 = 0;
      CZeroInitNew::operator delete(v12, (const struct std::nothrow_t *)0x28);
      return (unsigned int)-2147467259;
    }
  }
  return v9;
}
