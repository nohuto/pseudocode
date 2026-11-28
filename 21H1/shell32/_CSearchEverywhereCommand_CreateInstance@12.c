/*
 * XREFs of _CSearchEverywhereCommand_CreateInstance@12 @ 0x69AA0460
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CUICommandObject@@QAE@XZ @ 0x69A96FCD (--0CUICommandObject@@QAE@XZ.c)
 *     ?QueryInterface@CUICommandObject@@UAGJABU_GUID@@PAPAX@Z @ 0x69A9B170 (-QueryInterface@CUICommandObject@@UAGJABU_GUID@@PAPAX@Z.c)
 */

HRESULT __stdcall CSearchEverywhereCommand_CreateInstance(int a1, IID *riid, void **ppv)
{
  HANDLE ProcessHeap; // eax
  CUICommandObject *v4; // eax
  CUICommandObject *v5; // esi
  HRESULT Interface; // edi
  void *v8; // ecx
  SIZE_T v9; // [esp-4h] [ebp-1Ch]
  char v10[12]; // [esp+Ch] [ebp-Ch] BYREF

  LODWORD(v9) = 40;
  *ppv = 0;
  ProcessHeap = GetProcessHeap();
  v4 = (CUICommandObject *)HeapAlloc(ProcessHeap, 8u, v9);
  v5 = v4;
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v10);
    _CxxThrowException(v8, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *((_DWORD *)v4 + 1) = 0;
  *((_DWORD *)v4 + 4) = 0;
  *((_DWORD *)v4 + 5) = 0;
  *((_DWORD *)v4 + 6) = 0;
  *((_DWORD *)v4 + 7) = 0;
  *((_DWORD *)v4 + 8) = 0;
  *((_DWORD *)v4 + 9) = 0;
  CUICommandObject::CUICommandObject(v4);
  *(_DWORD *)v5 = &CSearchEverywhereTask::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)v5 + 2) = &CUICommandObject::`vftable'{for `IUICommand2'};
  *((_DWORD *)v5 + 3) = &CSearchEverywhereTask::`vftable'{for `IExplorerCommand'};
  Interface = CUICommandObject::QueryInterface(v5, riid, ppv);
  (*(void (__thiscall **)(_DWORD, CUICommandObject *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  return Interface;
}
