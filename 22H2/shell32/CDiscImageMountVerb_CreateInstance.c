/*
 * XREFs of CDiscImageMountVerb_CreateInstance @ 0x1803C0680
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CExecuteCommandBase@@UEAAKXZ @ 0x18010E6C0 (-Release@CExecuteCommandBase@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     ??0CDiscImageMountVerb@@QEAA@XZ @ 0x1803BE7EC (--0CDiscImageMountVerb@@QEAA@XZ.c)
 *     ?QueryInterface@CDiscImageMountVerb@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803C0160 (-QueryInterface@CDiscImageMountVerb@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CDiscImageMountVerb_CreateInstance(__int64 a1, IID *a2, void **a3)
{
  CDiscImageMountVerb *v5; // rax
  CDiscImageMountVerb *v6; // rbx
  CDiscImageMountVerb *v7; // rbx
  unsigned int Interface; // edi

  *a3 = 0LL;
  v5 = (CDiscImageMountVerb *)operator new(0x98uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    memset_0(v5, 0, 0x98uLL);
    v7 = CDiscImageMountVerb::CDiscImageMountVerb(v6);
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    Interface = CDiscImageMountVerb::QueryInterface(v7, a2, a3);
    CExecuteCommandBase::Release(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return Interface;
}
