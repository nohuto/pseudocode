/*
 * XREFs of _SHAssocEnumHandlers@12 @ 0x69ABBC80
 * Callers:
 *     ?QueryContextMenu@COpenWithMenu@@EAGJPAUHMENU__@@IIII@Z @ 0x69904350 (-QueryContextMenu@COpenWithMenu@@EAGJPAUHMENU__@@IIII@Z.c)
 *     ?s_AdjustPromptCount@CAssocHandler@@SGXPBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z @ 0x69ABB68F (-s_AdjustPromptCount@CAssocHandler@@SGXPBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z.c)
 *     ?SetAppIdAsDefaultForExtension@ApplicationDefaultCategoriesImpl@@AAEJPBG0@Z @ 0x69AEE85B (-SetAppIdAsDefaultForExtension@ApplicationDefaultCategoriesImpl@@AAEJPBG0@Z.c)
 *     ?FillArray@COpenWithArray@@QAEJPBG@Z @ 0x69BA423C (-FillArray@COpenWithArray@@QAEJPBG@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CEnumHandlers@@QAE@W4ASSOC_FILTER@@@Z @ 0x69AB704D (--0CEnumHandlers@@QAE@W4ASSOC_FILTER@@@Z.c)
 *     ?Init@CEnumHandlers@@QAEHPBG@Z @ 0x69AB838B (-Init@CEnumHandlers@@QAEHPBG@Z.c)
 *     ?Release@CEnumHandlers@@UAGKXZ @ 0x69AB9EF0 (-Release@CEnumHandlers@@UAGKXZ.c)
 */

HRESULT __stdcall SHAssocEnumHandlers(PCWSTR pszExtra, ASSOC_FILTER afFilter, IEnumAssocHandlers **ppEnumHandler)
{
  HRESULT v3; // edi
  CEnumHandlers *v4; // eax
  IEnumAssocHandlers *v5; // esi

  *ppEnumHandler = 0;
  v3 = -2147024882;
  v4 = (CEnumHandlers *)operator new(0x2F4u);
  if ( v4 )
    v5 = (IEnumAssocHandlers *)CEnumHandlers::CEnumHandlers(v4, afFilter);
  else
    v5 = 0;
  if ( v5 )
  {
    if ( CEnumHandlers::Init((CEnumHandlers *)v5, pszExtra) )
    {
      *ppEnumHandler = v5;
      return 0;
    }
    else
    {
      CEnumHandlers::Release((CEnumHandlers *)v5);
    }
  }
  return v3;
}
