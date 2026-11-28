/*
 * XREFs of ?_OnGETCOLSAVESTREAM@CNetFolderViewCB@@AAEJKIPAPAUIStream@@@Z @ 0x69C60B55
 * Callers:
 *     ?RealMessage@CNetFolderViewCB@@UAGJIIJ@Z @ 0x69C60970 (-RealMessage@CNetFolderViewCB@@UAGJIIJ@Z.c)
 * Callees:
 *     ?GetResourceDisplayType@CNetFolderUI@@QAEIXZ @ 0x69C247A1 (-GetResourceDisplayType@CNetFolderUI@@QAEIXZ.c)
 */

int __thiscall CNetFolderViewCB::_OnGETCOLSAVESTREAM(
        CNetFolderUI **this,
        unsigned int a2,
        DWORD grfMode,
        struct IStream **a4)
{
  unsigned int v4; // eax
  const WCHAR *v6; // eax
  struct IStream *v7; // eax

  v4 = CNetFolderUI::GetResourceDisplayType(this[10]) - 1;
  if ( v4 )
  {
    if ( v4 != 1 )
      return -2147467259;
    v6 = L"NetServerColsX";
  }
  else
  {
    v6 = L"NetDomainColsX";
  }
  v7 = SHOpenRegStream2W(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer", v6, grfMode);
  *a4 = v7;
  return v7 != 0 ? 0 : -2147467259;
}
