/*
 * XREFs of _CAppSuggestedLocationsIconHandler_CreateInstance@12 @ 0x698E0E70
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?QueryInterface@CExtractIconBase@@UAGJABU_GUID@@PAPAX@Z @ 0x698E0F00 (-QueryInterface@CExtractIconBase@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

int __stdcall CAppSuggestedLocationsIconHandler_CreateInstance(int a1, IID *riid, void **ppv)
{
  HANDLE ProcessHeap; // eax
  CExtractIconBase *v4; // eax
  CExtractIconBase *v5; // esi
  int Interface; // edi
  void *v8; // ecx
  SIZE_T v9; // [esp-4h] [ebp-1Ch]
  _BYTE v10[12]; // [esp+Ch] [ebp-Ch] BYREF

  LODWORD(v9) = 24;
  *ppv = 0;
  ProcessHeap = GetProcessHeap();
  v4 = (CExtractIconBase *)HeapAlloc(ProcessHeap, 8u, v9);
  v5 = v4;
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v10);
    _CxxThrowException(v8, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *((_DWORD *)v4 + 3) = 0;
  *((_DWORD *)v4 + 4) = 0;
  *((_DWORD *)v4 + 5) = 0;
  *((_DWORD *)v4 + 2) = 1;
  *(_DWORD *)v4 = &CAppSuggestedLocationsIconHandler::`vftable'{for `IExtractIconA'};
  *((_DWORD *)v4 + 1) = &CDrvExtIconBase::`vftable'{for `IExtractIconW'};
  Interface = CExtractIconBase::QueryInterface(v4, riid, ppv);
  (*(void (__thiscall **)(_DWORD, CExtractIconBase *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  return Interface;
}
