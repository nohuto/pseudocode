/*
 * XREFs of _CPFDropTarget_CreateInstance@16 @ 0x69B13004
 * Callers:
 *     ?CreateViewObject@CCommonPlaceFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69B10EE0 (-CreateViewObject@CCommonPlaceFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 *     ?_AddItem@CCommonPlaceFolder@@CGJPAUIShellItem@@@Z @ 0x69B12195 (-_AddItem@CCommonPlaceFolder@@CGJPAUIShellItem@@@Z.c)
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CPFDropTarget@@QAE@PAUIShellFolder@@PAUHWND__@@@Z @ 0x69B10975 (--0CPFDropTarget@@QAE@PAUIShellFolder@@PAUHWND__@@@Z.c)
 *     ?Initialize@CPFDropTarget@@QAEJXZ @ 0x69B116E5 (-Initialize@CPFDropTarget@@QAEJXZ.c)
 *     ?Release@CPFDropTarget@@UAGKXZ @ 0x69B11B90 (-Release@CPFDropTarget@@UAGKXZ.c)
 */

HRESULT __fastcall CPFDropTarget_CreateInstance(struct IShellFolder *a1, HWND a2, IID *riid, void **ppv)
{
  HRESULT v5; // esi
  HANDLE ProcessHeap; // eax
  CPFDropTarget *v7; // ecx
  CPFDropTarget *v8; // eax
  CPFDropTarget *v9; // edi
  void *v11; // ecx
  SIZE_T v12; // [esp-4h] [ebp-20h]
  _BYTE v13[12]; // [esp+Ch] [ebp-10h] BYREF
  HWND v14; // [esp+18h] [ebp-4h]

  LODWORD(v12) = 32;
  *ppv = 0;
  v14 = a2;
  v5 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v7 = (CPFDropTarget *)HeapAlloc(ProcessHeap, 8u, v12);
  if ( !v7 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v13);
    _CxxThrowException(v11, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v8 = CPFDropTarget::CPFDropTarget(v7, a1 != 0 ? &a1[5] : 0, v14);
  v9 = v8;
  if ( v8 )
  {
    v5 = CPFDropTarget::Initialize(v8);
    if ( v5 >= 0 )
      v5 = QISearch(v9, &`CAutoPlayVerb::QueryInterface'::`2'::qit, riid, ppv);
    CPFDropTarget::Release(v9);
  }
  return v5;
}
