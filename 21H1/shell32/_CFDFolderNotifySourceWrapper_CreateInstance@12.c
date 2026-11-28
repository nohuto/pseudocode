/*
 * XREFs of _CFDFolderNotifySourceWrapper_CreateInstance@12 @ 0x69B913B7
 * Callers:
 *     ?v_CreateViewObject@CPublishedItemsFolder@@EAEJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69B4CA20 (-v_CreateViewObject@CPublishedItemsFolder@@EAEJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 *     ?CreateViewObject@COtherUsersFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69B68910 (-CreateViewObject@COtherUsersFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 *     ?CreateViewObject@CHomeGroupUserFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69C61F00 (-CreateViewObject@CHomeGroupUserFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?Release@CFDFolderNotifySourceWrapper@@UAGKXZ @ 0x69B8CC90 (-Release@CFDFolderNotifySourceWrapper@@UAGKXZ.c)
 */

HRESULT __fastcall CFDFolderNotifySourceWrapper_CreateInstance(int a1, const IID *a2, void **ppv)
{
  HANDLE ProcessHeap; // eax
  CFDFolderNotifySourceWrapper *v5; // eax
  CFDFolderNotifySourceWrapper *v6; // edi
  HRESULT v7; // esi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-1Ch]
  _BYTE v11[12]; // [esp+Ch] [ebp-Ch] BYREF

  LODWORD(v10) = 24;
  *ppv = 0;
  ProcessHeap = GetProcessHeap();
  v5 = (CFDFolderNotifySourceWrapper *)HeapAlloc(ProcessHeap, 8u, v10);
  v6 = v5;
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *((_DWORD *)v5 + 4) = 0;
  *((_DWORD *)v5 + 5) = 0;
  *(_DWORD *)v5 = &CFDFolderNotifySourceWrapper::`vftable'{for `IChangeNotifySource'};
  *((_DWORD *)v5 + 1) = &CFDFolderNotifySourceWrapper::`vftable'{for `IPersistIDList'};
  *((_DWORD *)v5 + 2) = 1;
  v7 = QISearch(v5, &`CFDFolderNotifySourceWrapper::QueryInterface'::`2'::qit, a2, ppv);
  CFDFolderNotifySourceWrapper::Release(v6);
  return v7;
}
