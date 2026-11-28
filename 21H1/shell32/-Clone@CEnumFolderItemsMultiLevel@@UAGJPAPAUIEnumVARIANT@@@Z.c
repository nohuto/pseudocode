/*
 * XREFs of ?Clone@CEnumFolderItemsMultiLevel@@UAGJPAPAUIEnumVARIANT@@@Z @ 0x69CC8DE0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0IDispatch@@QAE@XZ @ 0x69A1D4EC (--0IDispatch@@QAE@XZ.c)
 *     ?Release@CEnumFolderItemsMultiLevel@@UAGKXZ @ 0x69CC93F0 (-Release@CEnumFolderItemsMultiLevel@@UAGKXZ.c)
 */

HRESULT __stdcall CEnumFolderItemsMultiLevel::Clone(CEnumFolderItemsMultiLevel *this, struct IEnumVARIANT **ppv)
{
  void **v2; // esi
  HRESULT v3; // ebx
  IDispatch *v4; // edi
  int v5; // esi

  v2 = (void **)ppv;
  v3 = -2147024882;
  *ppv = 0;
  v4 = (IDispatch *)operator new(0x10u);
  if ( v4 )
  {
    v5 = *((_DWORD *)this + 2);
    IDispatch::IDispatch(v4);
    v4[3].__vftable = 0;
    v4->__vftable = (IDispatch_vtbl *)&CEnumFolderItemsMultiLevel::`vftable';
    v4[1].__vftable = (IDispatch_vtbl *)1;
    v4[2].__vftable = (IDispatch_vtbl *)v5;
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 40));
    v2 = (void **)ppv;
  }
  else
  {
    v4 = 0;
  }
  if ( v4 )
  {
    v3 = QISearch(v4, &stru_6981E8C8, &_GUID_00020404_0000_0000_c000_000000000046, v2);
    CEnumFolderItemsMultiLevel::Release((CEnumFolderItemsMultiLevel *)v4);
  }
  return v3;
}
