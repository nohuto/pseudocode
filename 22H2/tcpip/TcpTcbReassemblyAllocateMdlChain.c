/*
 * XREFs of TcpTcbReassemblyAllocateMdlChain @ 0x1C00665D4
 * Callers:
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C0066C80 (TcpTcbReassemblyRetrieveSegments.c)
 * Callees:
 *     TcpTcbReassemblyFreeMdlChain @ 0x1C0115D24 (TcpTcbReassemblyFreeMdlChain.c)
 */

PMDL __fastcall TcpTcbReassemblyAllocateMdlChain(__int64 a1, int a2)
{
  PMDL *p_Mdl; // rsi
  __int64 *v3; // rbx
  ULONG v4; // edi
  ULONG v5; // edx
  struct _MDL *v6; // rax
  PMDL Mdl; // [rsp+40h] [rbp+8h] BYREF

  Mdl = 0LL;
  p_Mdl = &Mdl;
  v3 = *(__int64 **)(a1 + 32);
  v4 = a2 + *(_DWORD *)(a1 + 28);
  while ( 1 )
  {
    if ( !v3 || !v4 )
      return Mdl;
    v5 = v4;
    if ( v4 >= *((_DWORD *)v3 + 2) )
      v5 = *((_DWORD *)v3 + 2);
    v4 -= v5;
    v6 = IoAllocateMdl((PVOID)v3[2], v5, 0, 0, 0LL);
    *p_Mdl = v6;
    if ( !v6 )
      break;
    MmBuildMdlForNonPagedPool(v6);
    p_Mdl = (PMDL *)*p_Mdl;
    v3 = (__int64 *)*v3;
  }
  TcpTcbReassemblyFreeMdlChain(Mdl);
  return 0LL;
}
