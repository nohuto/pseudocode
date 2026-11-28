/*
 * XREFs of _COpenControlPanel_CreateInstance@12 @ 0x698F59F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CExecuteCommandBase@@UAGKXZ @ 0x698F5680 (-Release@CExecuteCommandBase@@UAGKXZ.c)
 *     ?QueryInterface@COpenControlPanel@@UAGJABU_GUID@@PAPAX@Z @ 0x698F5A50 (-QueryInterface@COpenControlPanel@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ??0COpenControlPanel@@QAE@XZ @ 0x698F5A78 (--0COpenControlPanel@@QAE@XZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __stdcall COpenControlPanel_CreateInstance(int a1, IID *riid, void **ppv)
{
  COpenControlPanel *v3; // esi
  int Interface; // edi
  COpenControlPanel *v5; // eax

  v3 = 0;
  Interface = -2147024882;
  *ppv = 0;
  v5 = (COpenControlPanel *)operator new(0x270u, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
    v3 = COpenControlPanel::COpenControlPanel(v5);
  if ( v3 )
  {
    Interface = COpenControlPanel::QueryInterface(v3, riid, ppv);
    CExecuteCommandBase::Release(v3);
  }
  return Interface;
}
