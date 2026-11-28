/*
 * XREFs of ?CreateScopeTreeRootFilter@@YGJKW4SCOPE_DIALOG_OPTIONS@@PAPAUIShellItemFilter@@@Z @ 0x69A54FED
 * Callers:
 *     ?_InitTree@CScopeDialog@@AAEJXZ @ 0x69A57B98 (-_InitTree@CScopeDialog@@AAEJXZ.c)
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?Initialize@CScopeTreeRootFilter@@QAEJXZ @ 0x69A55424 (-Initialize@CScopeTreeRootFilter@@QAEJXZ.c)
 *     ?Release@CScopeTreeRootFilter@@UAGKXZ @ 0x69A560F0 (-Release@CScopeTreeRootFilter@@UAGKXZ.c)
 */

HRESULT __fastcall CreateScopeTreeRootFilter(int a1, int a2, void **ppv)
{
  HANDLE ProcessHeap; // eax
  CScopeTreeRootFilter *v5; // esi
  int v6; // eax
  HRESULT v7; // edi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-24h]
  _BYTE v11[16]; // [esp+Ch] [ebp-14h] BYREF
  int v12; // [esp+1Ch] [ebp-4h]

  LODWORD(v10) = 20;
  *ppv = 0;
  v12 = a1;
  ProcessHeap = GetProcessHeap();
  v5 = (CScopeTreeRootFilter *)HeapAlloc(ProcessHeap, 8u, v10);
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v6 = v12;
  *((_DWORD *)v5 + 4) = 0;
  *(_DWORD *)v5 = &CScopeTreeRootFilter::`vftable';
  *((_DWORD *)v5 + 1) = 1;
  *((_DWORD *)v5 + 2) = v6;
  *((_DWORD *)v5 + 3) = a2;
  v7 = CScopeTreeRootFilter::Initialize(v5);
  if ( v7 >= 0 )
    v7 = QISearch(v5, &stru_6981CBF4, &_GUID_2659b475_eeb8_48b7_8f07_b378810f48cf, ppv);
  CScopeTreeRootFilter::Release(v5);
  return v7;
}
