/*
 * XREFs of _CFrameTaskManager_CreateInstance@8 @ 0x698C334D
 * Callers:
 *     ?QueryObject@CDUIViewFrame@@UAGJABU_GUID@@0PAPAX@Z @ 0x698C32B0 (-QueryObject@CDUIViewFrame@@UAGJABU_GUID@@0PAPAX@Z.c)
 * Callees:
 *     ?Release@CFrameTaskManager@@UAGKXZ @ 0x698B18A0 (-Release@CFrameTaskManager@@UAGKXZ.c)
 *     ??0CFrameTaskManager@@QAE@XZ @ 0x698C339C (--0CFrameTaskManager@@QAE@XZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

HRESULT __fastcall CFrameTaskManager_CreateInstance(int a1, void **a2)
{
  CFrameTaskManager *v3; // esi
  HRESULT v4; // edi
  CFrameTaskManager *v5; // eax

  v3 = 0;
  v4 = -2147024882;
  *a2 = 0;
  v5 = (CFrameTaskManager *)operator new(0x18u, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
    v3 = CFrameTaskManager::CFrameTaskManager(v5);
  if ( v3 )
  {
    v4 = QISearch(v3, &stru_69801E4C, &_GUID_35bd3360_1b35_4927_bae4_b10e70d99eff, a2);
    CFrameTaskManager::Release(v3);
  }
  return v4;
}
