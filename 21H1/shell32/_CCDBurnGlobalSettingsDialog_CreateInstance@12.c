/*
 * XREFs of _CCDBurnGlobalSettingsDialog_CreateInstance@12 @ 0x69B483A0
 * Callers:
 *     <none>
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?Release@CCDBurnGlobalSettingsDialog@@UAGKXZ @ 0x69B47FB0 (-Release@CCDBurnGlobalSettingsDialog@@UAGKXZ.c)
 */

HRESULT __userpurge CCDBurnGlobalSettingsDialog_CreateInstance@<eax>(int a1@<esi>, int a2, IID *riid, void **ppv)
{
  HRESULT v4; // edi
  HANDLE ProcessHeap; // eax
  CCDBurnGlobalSettingsDialog *v6; // eax
  CCDBurnGlobalSettingsDialog *v7; // esi
  void *v9; // ecx
  SIZE_T v10; // [esp-8h] [ebp-1Ch]
  _BYTE v11[12]; // [esp+8h] [ebp-Ch] BYREF

  v4 = -2147221232;
  *ppv = 0;
  if ( !a2 )
  {
    HIDWORD(v10) = a1;
    LODWORD(v10) = 24;
    ProcessHeap = GetProcessHeap();
    v6 = (CCDBurnGlobalSettingsDialog *)HeapAlloc(ProcessHeap, 8u, v10);
    v7 = v6;
    if ( !v6 )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
      _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
    }
    *((_DWORD *)v6 + 2) = 0;
    *(_DWORD *)v6 = &CCDBurnGlobalSettingsDialog::`vftable';
    *((_DWORD *)v6 + 1) = 1;
    v4 = QISearch(v6, &stru_6981D8D0, riid, ppv);
    CCDBurnGlobalSettingsDialog::Release(v7);
  }
  return v4;
}
