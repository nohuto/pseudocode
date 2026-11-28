/*
 * XREFs of _CPlayMusicCommand_CreateInstance@12 @ 0x69AA03A0
 * Callers:
 *     ?_CreateCommandObject@@YGJABU_GUID@@0PAPAX@Z @ 0x69A9C56D (-_CreateCommandObject@@YGJABU_GUID@@0PAPAX@Z.c)
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CPlayMusicCommand@@QAE@XZ @ 0x69A96EC5 (--0CPlayMusicCommand@@QAE@XZ.c)
 *     ?Release@CPlayMusicCommand@@UAGKXZ @ 0x69A9B2E0 (-Release@CPlayMusicCommand@@UAGKXZ.c)
 */

HRESULT __stdcall CPlayMusicCommand_CreateInstance(int a1, IID *riid, void **ppv)
{
  HRESULT v3; // edi
  HANDLE ProcessHeap; // eax
  CPlayMusicCommand *v5; // eax
  CPlayMusicCommand *v6; // eax
  CPlayMusicCommand *v7; // esi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-1Ch]
  _BYTE v11[12]; // [esp+Ch] [ebp-Ch] BYREF

  LODWORD(v10) = 40;
  *ppv = 0;
  v3 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v5 = (CPlayMusicCommand *)HeapAlloc(ProcessHeap, 8u, v10);
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v6 = CPlayMusicCommand::CPlayMusicCommand(v5);
  v7 = v6;
  if ( v6 )
  {
    v3 = QISearch(v6, &`CPlayMusicCommand::QueryInterface'::`2'::qit, riid, ppv);
    CPlayMusicCommand::Release(v7);
  }
  return v3;
}
