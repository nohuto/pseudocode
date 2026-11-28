/*
 * XREFs of _CCopyHook_CreateInstance@12 @ 0x69A79280
 * Callers:
 *     <none>
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?Release@CCopyHook@@UAGKXZ @ 0x69A79250 (-Release@CCopyHook@@UAGKXZ.c)
 */

HRESULT __stdcall CCopyHook_CreateInstance(int a1, IID *riid, void **ppv)
{
  HANDLE ProcessHeap; // eax
  CCopyHook *v4; // eax
  CCopyHook *v5; // edi
  HRESULT v6; // esi
  void *v8; // ecx
  SIZE_T v9; // [esp-4h] [ebp-18h]
  _BYTE v10[12]; // [esp+8h] [ebp-Ch] BYREF

  LODWORD(v9) = 12;
  *ppv = 0;
  ProcessHeap = GetProcessHeap();
  v4 = (CCopyHook *)HeapAlloc(ProcessHeap, 8u, v9);
  v5 = v4;
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v10);
    _CxxThrowException(v8, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *(_DWORD *)v4 = &CCopyHook::`vftable'{for `ICopyHookW'};
  *((_DWORD *)v4 + 1) = &CCopyHook::`vftable'{for `ICopyHookA'};
  *((_DWORD *)v4 + 2) = 1;
  v6 = QISearch(v4, &`CCopyHook::QueryInterface'::`2'::qit, riid, ppv);
  CCopyHook::Release(v5);
  return v6;
}
