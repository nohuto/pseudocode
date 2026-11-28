/*
 * XREFs of ?_GetBandWorkArea@CLayoutManager@@AEAAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z @ 0x1800555B8
 * Callers:
 *     ?_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z @ 0x180053C0C (-_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z.c)
 *     ?RegisterForLayoutChanges@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutChanges@@PEAK@Z @ 0x180055530 (-RegisterForLayoutChanges@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutChanges@@PEAK@Z.c)
 *     ?RegisterForSyncLayoutChanges@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutChanges@@PEAK@Z @ 0x1802A7BE0 (-RegisterForSyncLayoutChanges@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutChanges@@PEAK@Z.c)
 *     ?RegisterLayoutClient@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutClient@@PEAK@Z @ 0x1802A7C70 (-RegisterLayoutClient@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutClient@@PEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLayoutManager::_GetBandWorkArea(RTL_SRWLOCK *a1, int a2, _QWORD *a3)
{
  char *v6; // rdi
  int v7; // ebx
  __int64 v8; // rcx
  __int64 v10; // rbx
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  *a3 = 0LL;
  AcquireSRWLockShared(a1 + 15);
  v6 = 0LL;
  v7 = -2147024809;
  do
  {
    if ( v6 >= a1[17].Ptr )
      break;
    v8 = *((_QWORD *)a1[16].Ptr + (_QWORD)v6);
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v8 + 96LL))(v8) == a2 )
    {
      v10 = *((_QWORD *)a1[16].Ptr + (_QWORD)v6);
      if ( v10 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v10 + 8LL))(*((_QWORD *)a1[16].Ptr + (_QWORD)v6));
      v11 = 0LL;
      *a3 = v10;
      v7 = 0;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v11);
    }
    ++v6;
  }
  while ( v7 < 0 );
  ReleaseSRWLockShared(a1 + 15);
  return (unsigned int)v7;
}
