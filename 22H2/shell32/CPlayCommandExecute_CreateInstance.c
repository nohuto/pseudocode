/*
 * XREFs of CPlayCommandExecute_CreateInstance @ 0x180288350
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CExecuteCommandBase@@UEAAKXZ @ 0x18010E6C0 (-Release@CExecuteCommandBase@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     ??0CPlayExecute@@QEAA@XZ @ 0x18027CAE4 (--0CPlayExecute@@QEAA@XZ.c)
 *     ?QueryInterface@CPlayExecute@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180281AE0 (-QueryInterface@CPlayExecute@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CPlayCommandExecute_CreateInstance(__int64 a1, IID *a2, void **a3)
{
  unsigned int Interface; // edi
  CPlayExecute *v6; // rax
  CPlayExecute *v7; // rbx
  CPlayExecute *v8; // rbx

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (CPlayExecute *)operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    memset_0(v6, 0, 0x88uLL);
    v8 = CPlayExecute::CPlayExecute(v7);
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    Interface = CPlayExecute::QueryInterface(v8, a2, a3);
    CExecuteCommandBase::Release(v8);
  }
  return Interface;
}
