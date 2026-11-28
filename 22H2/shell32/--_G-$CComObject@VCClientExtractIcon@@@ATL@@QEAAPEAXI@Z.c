/*
 * XREFs of ??_G?$CComObject@VCClientExtractIcon@@@ATL@@QEAAPEAXI@Z @ 0x1803DBE18
 * Callers:
 *     ?CreateInstance@?$CComCreator@V?$CComObject@VCClientExtractIcon@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x1803DC1AC (-CreateInstance@-$CComCreator@V-$CComObject@VCClientExtractIcon@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@P.c)
 *     ?Release@?$CComObject@VCClientExtractIcon@@@ATL@@UEAAKXZ @ 0x1803DCD50 (-Release@-$CComObject@VCClientExtractIcon@@@ATL@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?InitNew@CClientExtractIcon@@UEAAJXZ @ 0x1803DC530 (-InitNew@CClientExtractIcon@@UEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall ATL::CComObject<CClientExtractIcon>::`scalar deleting destructor'(_QWORD *a1)
{
  CClientExtractIcon *v2; // rcx

  *a1 = &ATL::CComObject<CClientExtractIcon>::`vftable'{for `IShellExtInit'};
  a1[1] = &ATL::CComObject<CClientExtractIcon>::`vftable'{for `IExtractIconW'};
  a1[2] = &ATL::CComObject<CClientExtractIcon>::`vftable'{for `IExtractIconA'};
  a1[3] = &ATL::CComObject<CClientExtractIcon>::`vftable'{for `IContextMenu'};
  v2 = (CClientExtractIcon *)(a1 + 4);
  *(_QWORD *)v2 = &ATL::CComObject<CClientExtractIcon>::`vftable'{for `IPersistPropertyBag'};
  a1[5] = &ATL::CComObject<CClientExtractIcon>::`vftable'{for `IServiceProvider'};
  a1[6] = &ATL::CComObject<CClientExtractIcon>::`vftable'{for `IShellFolder'};
  a1[7] = &ATL::CComObject<CClientExtractIcon>::`vftable'{for `ICreatingProcess'};
  *((_DWORD *)a1 + 16) = 1;
  _InterlockedDecrement(&dword_1807021C8);
  CClientExtractIcon::InitNew(v2);
  CZeroInitNew::operator delete(a1, (const struct std::nothrow_t *)0x90);
  return a1;
}
