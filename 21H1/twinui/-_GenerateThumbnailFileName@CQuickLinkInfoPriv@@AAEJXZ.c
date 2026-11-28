/*
 * XREFs of ?_GenerateThumbnailFileName@CQuickLinkInfoPriv@@AAEJXZ @ 0x1036D14F
 * Callers:
 *     ?InitializeFromQuickLink@CQuickLinkInfoPriv@@QAEJPAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1036C429 (-InitializeFromQuickLink@CQuickLinkInfoPriv@@QAEJPAUIQuickLink@ShareTarget@DataTransfer@Applicat.c)
 *     ?SaveThumbnailFile@CQuickLinkInfoPriv@@QAEJXZ @ 0x1036C919 (-SaveThumbnailFile@CQuickLinkInfoPriv@@QAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?ReplaceString@@YGJPBGIPAPAG@Z @ 0x1036C892 (-ReplaceString@@YGJPBGIPAPAG@Z.c)
 *     ?s_EnsureLocalStorePath@CQuickLinkInfoPriv@@CGJXZ @ 0x1036D43B (-s_EnsureLocalStorePath@CQuickLinkInfoPriv@@CGJXZ.c)
 */

int __usercall CQuickLinkInfoPriv::_GenerateThumbnailFileName@<eax>(
        CQuickLinkInfoPriv *this@<ecx>,
        unsigned int a2@<edi>)
{
  int result; // eax
  unsigned __int16 *v3; // esi
  bool v4; // sf
  unsigned __int16 **v5; // [esp+0h] [ebp-210h]
  WCHAR pszUniqueName[260]; // [esp+4h] [ebp-20Ch] BYREF

  result = 0;
  v3 = (unsigned __int16 *)((char *)this + 12);
  if ( !*((_DWORD *)this + 3) )
  {
    result = CQuickLinkInfoPriv::s_EnsureLocalStorePath();
    if ( result >= 0 )
    {
      if ( PathMakeUniqueName(
             pszUniqueName,
             0x104u,
             L"StQlTn.png",
             L"StQlTn.png",
             &CQuickLinkInfoPriv::s_szLocalStorePath) )
      {
        return ReplaceString(260, (unsigned __int16 *)pszUniqueName, v3, a2, v5);
      }
      else
      {
        result = GetLastError();
        v4 = result < 0;
        if ( result > 0 )
        {
          result = (unsigned __int16)result | 0x80070000;
          v4 = result < 0;
        }
        if ( !v4 )
          return -2147467259;
      }
    }
  }
  return result;
}
