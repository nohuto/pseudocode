/*
 * XREFs of _CPlayCommandExecute_CreateInstance@12 @ 0x69AA02B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CExecuteCommandBase@@UAGKXZ @ 0x698F5680 (-Release@CExecuteCommandBase@@UAGKXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??0CPlayExecute@@QAE@XZ @ 0x69A96E93 (--0CPlayExecute@@QAE@XZ.c)
 *     ?QueryInterface@CPlayExecute@@UAGJABU_GUID@@PAPAX@Z @ 0x69A9B050 (-QueryInterface@CPlayExecute@@UAGJABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CPlayCommandExecute_CreateInstance(int a1, IID *riid, void **ppv)
{
  CPlayExecute *v3; // esi
  int Interface; // edi
  CPlayExecute *v5; // eax
  CPlayExecute *v6; // ebx
  size_t v8; // [esp-4h] [ebp-10h]

  v3 = 0;
  Interface = -2147024882;
  *ppv = 0;
  v5 = (CPlayExecute *)operator new(0x54u);
  v6 = v5;
  if ( v5 )
  {
    LODWORD(v8) = 84;
    memset(v5, 0, v8);
    v3 = CPlayExecute::CPlayExecute(v6);
  }
  if ( v3 )
  {
    Interface = CPlayExecute::QueryInterface(v3, riid, ppv);
    CExecuteCommandBase::Release(v3);
  }
  return Interface;
}
