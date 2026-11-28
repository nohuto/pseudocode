/*
 * XREFs of ?GetIconLocation@CShellCmdFileIcon@@UAGJIPADIPAHPAI@Z @ 0x69B60570
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetIconLocation@CShellCmdFileIcon@@UAGJIPAGIPAHPAI@Z @ 0x69B605E0 (-GetIconLocation@CShellCmdFileIcon@@UAGJIPAGIPAHPAI@Z.c)
 */

int __stdcall CShellCmdFileIcon::GetIconLocation(
        CShellCmdFileIcon *this,
        unsigned int a2,
        PSTR pszDst,
        unsigned int cchBuf,
        int *a5,
        unsigned int *a6)
{
  int IconLocation; // esi
  WCHAR pwszSrc[260]; // [esp+8h] [ebp-20Ch] BYREF

  IconLocation = CShellCmdFileIcon::GetIconLocation(
                   (CShellCmdFileIcon *)((char *)this + 4),
                   a2,
                   pwszSrc,
                   0x104u,
                   a5,
                   a6);
  if ( IconLocation >= 0 )
    SHUnicodeToAnsi(pwszSrc, pszDst, cchBuf);
  return IconLocation;
}
