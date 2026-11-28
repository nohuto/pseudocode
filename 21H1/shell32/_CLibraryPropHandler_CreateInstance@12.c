/*
 * XREFs of _CLibraryPropHandler_CreateInstance@12 @ 0x69CA3310
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CLibraryPropHandler@@QAE@XZ @ 0x69C9F127 (--0CLibraryPropHandler@@QAE@XZ.c)
 *     ?QueryInterface@CLibraryPropHandler@@UAGJABU_GUID@@PAPAX@Z @ 0x69C9FF20 (-QueryInterface@CLibraryPropHandler@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?Release@CManageLibraryLocationBase@@UAGKXZ @ 0x69CA00A0 (-Release@CManageLibraryLocationBase@@UAGKXZ.c)
 */

int __stdcall CLibraryPropHandler_CreateInstance(int a1, IID *riid, void **ppv)
{
  CLibraryPropHandler *v3; // esi
  int Interface; // edi
  CLibraryPropHandler *v5; // eax

  v3 = 0;
  Interface = -2147024882;
  *ppv = 0;
  v5 = (CLibraryPropHandler *)operator new(0x3A8u);
  if ( v5 )
    v3 = CLibraryPropHandler::CLibraryPropHandler(v5);
  if ( v3 )
  {
    Interface = CLibraryPropHandler::QueryInterface(v3, riid, ppv);
    CManageLibraryLocationBase::Release(v3);
  }
  return Interface;
}
