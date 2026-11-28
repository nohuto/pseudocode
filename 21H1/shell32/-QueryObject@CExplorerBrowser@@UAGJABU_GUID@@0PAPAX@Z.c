/*
 * XREFs of ?QueryObject@CExplorerBrowser@@UAGJABU_GUID@@0PAPAX@Z @ 0x69929E50
 * Callers:
 *     ?QueryService@CExplorerBrowser@@UAGJABU_GUID@@0PAPAX@Z @ 0x69929320 (-QueryService@CExplorerBrowser@@UAGJABU_GUID@@0PAPAX@Z.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?_CanNavigate@CExplorerBrowser@@AAEJI@Z @ 0x69957CDD (-_CanNavigate@CExplorerBrowser@@AAEJI@Z.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

HRESULT __stdcall CExplorerBrowser::QueryObject(
        CExplorerBrowser *this,
        const struct _GUID *Buf1,
        const struct _GUID *riid,
        void **ppv)
{
  int v4; // edi
  void *v7; // ecx
  size_t v8; // [esp-4h] [ebp-10h]
  size_t v9; // [esp-4h] [ebp-10h]
  const struct _GUID *v10; // [esp+0h] [ebp-Ch]
  const struct _GUID *v11; // [esp+0h] [ebp-Ch]
  const struct _GUID *v12; // [esp+0h] [ebp-Ch]
  const struct _GUID *v13; // [esp+4h] [ebp-8h]
  const struct _GUID *v14; // [esp+4h] [ebp-8h]
  const struct _GUID *v15; // [esp+4h] [ebp-8h]

  *ppv = 0;
  v4 = -2147467259;
  LODWORD(v8) = 16;
  if ( !memcmp(Buf1, &SID_STopLevelBrowser, v8) )
    return QISearch((char *)this - 28, &stru_69803F80, riid, ppv);
  LODWORD(v9) = 16;
  if ( !memcmp(Buf1, &SID_SCommDlgBrowser, v9) || IsEqualGUID(v10, v13) || IsEqualGUID(v11, v14) )
    return QISearch((char *)this - 28, &stru_69803F80, riid, ppv);
  if ( IsEqualGUID(v12, v15) && CExplorerBrowser::_CanNavigate((CExplorerBrowser *)((char *)this - 28), 0) >= 0 )
    return QISearch(v7, &stru_69803F80, riid, ppv);
  return v4;
}
