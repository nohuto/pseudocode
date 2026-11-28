/*
 * XREFs of SHELL32_CreateDefaultOperationDataProvider @ 0x1802CAC40
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0COperationDataProvider@@AEAA@XZ @ 0x1803223F4 (--0COperationDataProvider@@AEAA@XZ.c)
 *     ?QueryInterface@COperationDataProvider@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803291C0 (-QueryInterface@COperationDataProvider@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@COperationDataProvider@@UEAAKXZ @ 0x18032AA90 (-Release@COperationDataProvider@@UEAAKXZ.c)
 */

__int64 __fastcall SHELL32_CreateDefaultOperationDataProvider(IID *riid, void **ppv)
{
  COperationDataProvider *v4; // rax
  IUnknown *v5; // rbx
  unsigned int Interface; // edi

  v4 = (COperationDataProvider *)operator new(0x98uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
    v5 = (IUnknown *)COperationDataProvider::COperationDataProvider(v4);
  else
    v5 = 0LL;
  if ( v5 )
  {
    Interface = COperationDataProvider::QueryInterface(v5, riid, ppv);
    COperationDataProvider::Release((COperationDataProvider *)v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return Interface;
}
