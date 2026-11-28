/*
 * XREFs of ?CreateInstance@CReadingPaneCallback@@SGJPAUHWND__@@PAPAUIPreviewHostCallback@@@Z @ 0x698C3207
 * Callers:
 *     ?CreateHWND@CReadingPaneModuleHost@@MAEPAUHWND__@@PAU2@@Z @ 0x698F02F0 (-CreateHWND@CReadingPaneModuleHost@@MAEPAUHWND__@@PAU2@@Z.c)
 * Callees:
 *     ?Release@CReadingPaneCallback@@UAGKXZ @ 0x698C2960 (-Release@CReadingPaneCallback@@UAGKXZ.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

HRESULT __fastcall CReadingPaneCallback::CreateInstance(int a1, void **a2)
{
  HANDLE ProcessHeap; // eax
  CReadingPaneCallback *v5; // eax
  CReadingPaneCallback *v6; // edi
  HRESULT v7; // esi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-20h]
  _BYTE v11[16]; // [esp+Ch] [ebp-10h] BYREF

  LODWORD(v10) = 20;
  ProcessHeap = GetProcessHeap();
  v5 = (CReadingPaneCallback *)HeapAlloc(ProcessHeap, 8u, v10);
  v6 = v5;
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *((_DWORD *)v5 + 2) = 0;
  *(_DWORD *)v5 = &CReadingPaneCallback::`vftable'{for `IPreviewHostCallback'};
  *((_DWORD *)v5 + 1) = &CReadingPaneCallback::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)v5 + 3) = 1;
  *((_DWORD *)v5 + 4) = a1;
  v7 = QISearch(v5, &stru_6980AA08, &_GUID_7a77ffe8_53ba_4a10_be4f_255489a49451, a2);
  CReadingPaneCallback::Release(v6);
  return v7;
}
