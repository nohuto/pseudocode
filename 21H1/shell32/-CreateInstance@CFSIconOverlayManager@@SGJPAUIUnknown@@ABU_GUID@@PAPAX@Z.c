/*
 * XREFs of ?CreateInstance@CFSIconOverlayManager@@SGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69901A35
 * Callers:
 *     _IconOverlayManagerInit@0 @ 0x699019E1 (_IconOverlayManagerInit@0.c)
 *     _CFSIconOverlayManager_CreateInstance@12 @ 0x69ADD910 (_CFSIconOverlayManager_CreateInstance@12.c)
 * Callees:
 *     ?Release@CFSIconOverlayManager@@UAGKXZ @ 0x69901AD0 (-Release@CFSIconOverlayManager@@UAGKXZ.c)
 *     ?_InitializeHdsaIconOverlays@CFSIconOverlayManager@@AAEJXZ @ 0x69901AEF (-_InitializeHdsaIconOverlays@CFSIconOverlayManager@@AAEJXZ.c)
 *     ?_IsSHILInited@@YGHXZ @ 0x699208D7 (-_IsSHILInited@@YGHXZ.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     _FileIconInit@4 @ 0x69990210 (_FileIconInit@4.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

HRESULT __userpurge CFSIconOverlayManager::CreateInstance@<eax>(
        IID *a1@<edx>,
        struct IUnknown *ppv,
        const struct _GUID *a3,
        void **a4)
{
  HANDLE ProcessHeap; // eax
  CFSIconOverlayManager *v5; // eax
  CFSIconOverlayManager *v6; // esi
  HRESULT v7; // edi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-24h]
  _BYTE v11[16]; // [esp+Ch] [ebp-14h] BYREF
  IID *riid; // [esp+1Ch] [ebp-4h]

  LODWORD(v10) = 16;
  riid = a1;
  ppv->__vftable = 0;
  ProcessHeap = GetProcessHeap();
  v5 = (CFSIconOverlayManager *)HeapAlloc(ProcessHeap, 8u, v10);
  v6 = v5;
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *(_DWORD *)v5 = &CFSIconOverlayManager::`vftable';
  *((_DWORD *)v5 + 1) = 1;
  *((_DWORD *)v5 + 2) = 0;
  *((_DWORD *)v5 + 3) = 0;
  if ( !_IsSHILInited() )
    FileIconInit(1);
  v7 = CFSIconOverlayManager::_InitializeHdsaIconOverlays(v6);
  if ( v7 >= 0 )
    v7 = QISearch(v6, &stru_6981D400, riid, (void **)&ppv->__vftable);
  CFSIconOverlayManager::Release(v6);
  return v7;
}
