/*
 * XREFs of ?_NewEnum@CFolderItemsMultiLevel@@UAGJPAPAUIUnknown@@@Z @ 0x69CC9620
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0IDispatch@@QAE@XZ @ 0x69A1D4EC (--0IDispatch@@QAE@XZ.c)
 *     ?Release@CEnumFolderItemsMultiLevel@@UAGKXZ @ 0x69CC93F0 (-Release@CEnumFolderItemsMultiLevel@@UAGKXZ.c)
 */

HRESULT __stdcall CFolderItemsMultiLevel::_NewEnum(CFolderItemsMultiLevel *this, struct IUnknown **ppv)
{
  HRESULT v3; // esi
  int v4; // eax
  IDispatch *v5; // eax
  _DWORD *v6; // edi

  if ( !ppv )
    return -2147024809;
  *ppv = 0;
  v3 = -2147467259;
  v4 = *((_DWORD *)this + 11);
  if ( v4 )
    v3 = *(_DWORD *)(v4 + 12) != 0 ? 0x80070005 : 0;
  if ( v3 >= 0 )
  {
    v3 = -2147024882;
    v5 = (IDispatch *)operator new(0x10u);
    v6 = &v5->__vftable;
    if ( v5 )
    {
      IDispatch::IDispatch(v5);
      v6[3] = 0;
      *v6 = &CEnumFolderItemsMultiLevel::`vftable';
      v6[1] = 1;
      v6[2] = this;
      _InterlockedIncrement((volatile signed __int32 *)this + 10);
    }
    else
    {
      v6 = 0;
    }
    if ( v6 )
    {
      v3 = QISearch(v6, &stru_6981E8C8, &_GUID_00000000_0000_0000_c000_000000000046, (void **)ppv);
      CEnumFolderItemsMultiLevel::Release((CEnumFolderItemsMultiLevel *)v6);
    }
  }
  return v3;
}
