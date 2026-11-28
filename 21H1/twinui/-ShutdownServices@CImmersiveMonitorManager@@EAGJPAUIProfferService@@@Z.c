/*
 * XREFs of ?ShutdownServices@CImmersiveMonitorManager@@EAGJPAUIProfferService@@@Z @ 0x102D82B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _DPA_GetPtr@8 @ 0x10124620 (_DPA_GetPtr@8.c)
 *     _DPA_DestroyCallback@12 @ 0x103D79F0 (_DPA_DestroyCallback@12.c)
 */

int __stdcall CImmersiveMonitorManager::ShutdownServices(CImmersiveMonitorManager *this, struct IProfferService *a2)
{
  int v2; // ebx
  struct _DPA *v3; // eax
  int v4; // ecx
  _DWORD **Ptr; // eax
  int *v6; // ecx
  int v7; // ecx
  UINT_PTR v9; // [esp-4h] [ebp-10h]

  v2 = 0;
  CImmersiveMonitorManager::_s_wpMonitorManager = 0;
  if ( *((_DWORD *)this + 45) )
  {
    LODWORD(v9) = *((_DWORD *)this + 45);
    KillTimer(0, v9);
    *((_DWORD *)this + 45) = 0;
  }
  AcquireSRWLockExclusive(&SRWLock);
  while ( 1 )
  {
    v3 = (struct _DPA *)*((_DWORD *)this + 21);
    v4 = v3 ? *(_DWORD *)v3 : 0;
    if ( v2 >= v4 )
      break;
    LODWORD(v9) = v2;
    Ptr = (_DWORD **)g_pfn_DPA_GetPtr(v3, v9);
    (*(void (__thiscall **)(_DWORD, _DWORD *))(*Ptr[2] + 116))(*(_DWORD *)(*Ptr[2] + 116), Ptr[2]);
    ++v2;
  }
  ReleaseSRWLockExclusive(&SRWLock);
  v6 = (int *)*((_DWORD *)this + 46);
  if ( v6 )
  {
    v7 = *v6;
    if ( v7 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v7 + 116))(*(_DWORD *)(*(_DWORD *)v7 + 116), v7);
    AcquireSRWLockExclusive(&SRWLock);
    IUnknown_SetSite(**((IUnknown ***)this + 46), 0);
    *(_DWORD *)(*((_DWORD *)this + 46) + 4) = 0;
    if ( *((_DWORD *)this + 21) )
    {
      DPA_DestroyCallback(*((HDPA *)this + 21), (PFNDAENUMCALLBACK)DPA_DeleteCB<ImmersiveMonitorInfo>, 0);
      *((_DWORD *)this + 21) = 0;
    }
    *((_BYTE *)this + 164) = 0;
    ReleaseSRWLockExclusive(&SRWLock);
  }
  return ((int (__thiscall *)(HRESULT (__stdcall *)(IProfferService *, DWORD), struct IProfferService *, _DWORD))a2->lpVtbl->RevokeService)(
           a2->lpVtbl->RevokeService,
           a2,
           *((_DWORD *)this + 22));
}
