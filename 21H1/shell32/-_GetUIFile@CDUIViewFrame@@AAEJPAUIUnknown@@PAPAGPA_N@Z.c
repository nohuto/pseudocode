/*
 * XREFs of ?_GetUIFile@CDUIViewFrame@@AAEJPAUIUnknown@@PAPAGPA_N@Z @ 0x698B847A
 * Callers:
 *     ?SetLayoutDefinition@CDUIViewFrame@@UAGJPAUIFrameLayoutDefinition@@@Z @ 0x698B8A90 (-SetLayoutDefinition@CDUIViewFrame@@UAGJPAUIFrameLayoutDefinition@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_AdjustLayout@CDUIViewFrame@@AAEJPAUIUnknown@@PAPAU2@PA_N@Z @ 0x698B820B (-_AdjustLayout@CDUIViewFrame@@AAEJPAUIUnknown@@PAPAU2@PA_N@Z.c)
 *     ?Release@CStreamWithLayoutType@@UAGKXZ @ 0x698B87D0 (-Release@CStreamWithLayoutType@@UAGKXZ.c)
 *     ?QueryInterface@CStreamWithLayoutType@@UAGJABU_GUID@@PAPAX@Z @ 0x698B8860 (-QueryInterface@CStreamWithLayoutType@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?Stat@CStreamWithLayoutType@@UAGJPAUtagSTATSTG@@K@Z @ 0x698B8940 (-Stat@CStreamWithLayoutType@@UAGJPAUtagSTATSTG@@K@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

HRESULT __userpurge CDUIViewFrame::_GetUIFile@<eax>(
        IUnknown **this@<ecx>,
        int a2@<edi>,
        struct IUnknown *a3,
        unsigned __int16 **a4,
        bool *a5)
{
  HRESULT v5; // esi
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // esi
  int Interface; // eax
  HRESULT (__cdecl *Stat)(IStream *__hidden, STATSTG *, DWORD); // esi
  int v9; // eax
  int v10; // ecx
  DWORD v11; // edi
  ULONG (__cdecl *Release)(IUnknown *__hidden); // edi
  ULONG (__cdecl *v13)(IUnknown *__hidden); // edi
  size_t v15; // [esp-8h] [ebp-64h]
  struct IUnknown *v16; // [esp+8h] [ebp-54h] BYREF
  IStream *pstm; // [esp+Ch] [ebp-50h] BYREF
  tagSTATSTG v18; // [esp+10h] [ebp-4Ch] BYREF

  *a4 = 0;
  v5 = CDUIViewFrame::_AdjustLayout(this, a3, &v16, a5);
  if ( v5 >= 0 )
  {
    QueryInterface = v16->QueryInterface;
    if ( (char *)QueryInterface == (char *)CStreamWithLayoutType::QueryInterface )
      Interface = CStreamWithLayoutType::QueryInterface(
                    (CStreamWithLayoutType *)v16,
                    &_GUID_0000000c_0000_0000_c000_000000000046,
                    (void **)&pstm);
    else
      Interface = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, IStream **))QueryInterface)(
                    QueryInterface,
                    v16,
                    &_GUID_0000000c_0000_0000_c000_000000000046,
                    &pstm);
    v5 = Interface;
    HIDWORD(v15) = a2;
    if ( Interface >= 0 )
    {
      LODWORD(v15) = 72;
      memset(&v18, 0, v15);
      Stat = pstm->Stat;
      if ( (char *)Stat == (char *)CStreamWithLayoutType::Stat )
        v9 = CStreamWithLayoutType::Stat((CStreamWithLayoutType *)pstm, &v18, 1u);
      else
        v9 = ((int (__thiscall *)(HRESULT (__cdecl *)(IStream *__hidden, STATSTG *, DWORD), IStream *, tagSTATSTG *, int))Stat)(
               Stat,
               pstm,
               &v18,
               1);
      v5 = v9;
      if ( v9 >= 0 )
      {
        v11 = v18.cbSize.LowPart >> 1;
        v5 = _AllocStringWorker<CTCoAllocPolicy>(0, v18.cbSize.LowPart >> 1, v10, a4);
        if ( v5 >= 0 )
          v5 = IStream_Read(pstm, *a4, 2 * v11);
      }
      Release = pstm->Release;
      if ( (char *)Release == (char *)CStreamWithLayoutType::Release )
        CStreamWithLayoutType::Release((CStreamWithLayoutType *)pstm);
      else
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IStream *))Release)(pstm->Release, pstm);
    }
    v13 = v16->Release;
    if ( (char *)v13 == (char *)CStreamWithLayoutType::Release )
      CStreamWithLayoutType::Release((CStreamWithLayoutType *)v16);
    else
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IUnknown *))v13)(v16->Release, v16);
  }
  return v5;
}
