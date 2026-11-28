/*
 * XREFs of ?_NewEnum@CFolderItems@@UAGJPAPAUIUnknown@@@Z @ 0x69CCCF10
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0IDispatch@@QAE@XZ @ 0x69A1D4EC (--0IDispatch@@QAE@XZ.c)
 *     ?Release@CEnumFolderItems@@UAGKXZ @ 0x69CCC9A0 (-Release@CEnumFolderItems@@UAGKXZ.c)
 */

HRESULT __stdcall CFolderItems::_NewEnum(CFolderItems *this, struct IUnknown **ppv)
{
  int v3; // esi
  HRESULT v4; // esi
  IDispatch *v5; // eax
  _DWORD *v6; // edi

  if ( !ppv )
    return -2147024809;
  *ppv = 0;
  v3 = *((_DWORD *)this + 10);
  if ( v3 )
    v4 = *(_DWORD *)(v3 + 12) != 0 ? 0x80070005 : 0;
  else
    v4 = -2147418113;
  if ( v4 >= 0 )
  {
    v4 = -2147024882;
    v5 = (IDispatch *)operator new(0x10u);
    v6 = &v5->__vftable;
    if ( v5 )
    {
      IDispatch::IDispatch(v5);
      v6[3] = 0;
      *v6 = &CEnumFolderItems::`vftable';
      v6[1] = 1;
      v6[2] = this;
      _InterlockedIncrement((volatile signed __int32 *)this + 9);
    }
    else
    {
      v6 = 0;
    }
    if ( v6 )
    {
      v4 = QISearch(v6, &stru_6981E8C8, &_GUID_00000000_0000_0000_c000_000000000046, (void **)ppv);
      CEnumFolderItems::Release((CEnumFolderItems *)v6);
    }
  }
  return v4;
}
