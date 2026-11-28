/*
 * XREFs of ?ShutdownServices@CImmersiveShellComponent@@UAGJPAUIProfferService@@@Z @ 0x1019E760
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?RemoveAt@?$CTSimpleArray@UISC_SERVICE@CImmersiveShellComponent@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UISC_SERVICE@CImmersiveShellComponent@@@@V?$CSimpleArrayStandardCompareHelper@UISC_SERVICE@CImmersiveShellComponent@@@@V?$CSimpleArrayStandardMergeHelper@UISC_SERVICE@CImmersiveShellComponent@@@@@@QAEJI@Z @ 0x1019E5A7 (-RemoveAt@-$CTSimpleArray@UISC_SERVICE@CImmersiveShellComponent@@$0PPPPPPPO@V-$CTPolicyCoTaskMem.c)
 */

int __stdcall CImmersiveShellComponent::ShutdownServices(CImmersiveShellComponent *this, struct IProfferService *a2)
{
  CImmersiveShellComponent *v2; // ebx
  int v3; // edi
  int *v4; // ebx
  int v5; // eax
  int v6; // edx
  int v7; // ecx
  int v9; // [esp+10h] [ebp-4h]

  v2 = this;
  v3 = *((_DWORD *)this + 4);
  if ( v3 )
  {
    v4 = (int *)((char *)this + 12);
    v5 = 24 * v3;
    v9 = 24 * v3;
    do
    {
      v6 = *v4;
      v7 = *(_DWORD *)(v5 + *v4 - 8);
      if ( v7 )
      {
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
        v6 = *v4;
      }
      ((void (__thiscall *)(HRESULT (__stdcall *)(IProfferService *, DWORD), struct IProfferService *, _DWORD))a2->lpVtbl->RevokeService)(
        a2->lpVtbl->RevokeService,
        a2,
        *(_DWORD *)(v9 + v6 - 4));
      CTSimpleArray<CImmersiveShellComponent::ISC_SERVICE,4294967294,CTPolicyCoTaskMem<CImmersiveShellComponent::ISC_SERVICE>,CSimpleArrayStandardCompareHelper<CImmersiveShellComponent::ISC_SERVICE>,CSimpleArrayStandardMergeHelper<CImmersiveShellComponent::ISC_SERVICE>>::RemoveAt(
        v4,
        --v3);
      v5 = v9 - 24;
      v9 -= 24;
    }
    while ( v3 );
    v2 = this;
  }
  return (*(int (__thiscall **)(CImmersiveShellComponent *, struct IProfferService *))(*(_DWORD *)v2 + 44))(v2, a2);
}
