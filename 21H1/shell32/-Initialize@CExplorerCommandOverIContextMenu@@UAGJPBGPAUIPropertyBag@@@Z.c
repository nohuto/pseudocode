/*
 * XREFs of ?Initialize@CExplorerCommandOverIContextMenu@@UAGJPBGPAUIPropertyBag@@@Z @ 0x69B301C0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CExplorerCommandStateOverIContextMenu@@QAE@XZ @ 0x698ECD6D (--0CExplorerCommandStateOverIContextMenu@@QAE@XZ.c)
 *     ?Attach@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z @ 0x698FE7FA (-Attach@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?InitializeFromParameters@CCommandStoreShimBase@@QAEJPAGU_GUID@@@Z @ 0x69B3029C (-InitializeFromParameters@CCommandStoreShimBase@@QAEJPAGU_GUID@@@Z.c)
 */

HRESULT __stdcall CExplorerCommandOverIContextMenu::Initialize(
        CExplorerCommandOverIContextMenu *this,
        const unsigned __int16 *a2,
        IPropertyBag *propBag)
{
  CExplorerCommandOverIContextMenu *v3; // esi
  CExplorerCommandStateOverIContextMenu *v4; // edi
  HRESULT GUID; // ecx
  char v6; // al
  CExplorerCommandStateOverIContextMenu *v7; // eax
  CCommandStoreShimBase *v8; // ecx

  v3 = this;
  v4 = 0;
  GUID = 0;
  v6 = *((_BYTE *)this + 28);
  if ( !v6 )
    GUID = -2147467259;
  if ( propBag && !v6 )
  {
    GUID = PSPropertyBag_ReadGUID(propBag, L"MenuId", (GUID *)((char *)this + 4));
    if ( GUID >= 0 )
    {
      v7 = (CExplorerCommandStateOverIContextMenu *)operator new(0x4Cu);
      if ( v7 )
        v4 = CExplorerCommandStateOverIContextMenu::CExplorerCommandStateOverIContextMenu(v7);
      Microsoft::WRL::ComPtr<IUnknown>::Attach((_DWORD *)this + 8, (int)v4);
      v8 = (CCommandStoreShimBase *)*((_DWORD *)this + 8);
      if ( v8 )
      {
        v3 = this;
        GUID = CCommandStoreShimBase::InitializeFromParameters(
                 v8,
                 *((unsigned __int16 **)this + 8),
                 *(struct _GUID *)((char *)this + 4));
      }
      else
      {
        GUID = -2147024882;
      }
    }
    *((_BYTE *)v3 + 28) = GUID >= 0;
  }
  return GUID;
}
