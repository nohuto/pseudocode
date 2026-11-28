/*
 * XREFs of ?SetNormalIcon@CExtractIcon@@UAGJPBGH@Z @ 0x6996ACB0
 * Callers:
 *     ?_GetCategoryIcon@CControlPanelCategoryFolder@@AAEJW4tagCPCAT@@ABU_GUID@@PAPAX@Z @ 0x698E4000 (-_GetCategoryIcon@CControlPanelCategoryFolder@@AAEJW4tagCPCAT@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?Set@IconLocation@CExtractIcon@@QAEJPBGH@Z @ 0x6996ACCA (-Set@IconLocation@CExtractIcon@@QAEJPBGH@Z.c)
 */

int __stdcall CExtractIcon::SetNormalIcon(LPWSTR *this, LPCWSTR psz, int a3)
{
  return CExtractIcon::IconLocation::Set(this + 2, psz, a3);
}
