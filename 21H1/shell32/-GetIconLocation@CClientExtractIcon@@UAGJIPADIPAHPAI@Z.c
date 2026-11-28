/*
 * XREFs of ?GetIconLocation@CClientExtractIcon@@UAGJIPADIPAHPAI@Z @ 0x69BAC6E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CClientExtractIcon::GetIconLocation(
        CClientExtractIcon *this,
        unsigned int a2,
        PSTR pszDst,
        unsigned int cchBuf,
        int *a5,
        unsigned int *a6)
{
  int v6; // esi
  WCHAR pwszSrc[260]; // [esp+Ch] [ebp-20Ch] BYREF

  v6 = (*(int (__thiscall **)(_DWORD, char *, unsigned int, WCHAR *, int, int *, unsigned int *))(*((_DWORD *)this - 1)
                                                                                                + 12))(
         *(_DWORD *)(*((_DWORD *)this - 1) + 12),
         (char *)this - 4,
         a2,
         pwszSrc,
         260,
         a5,
         a6);
  if ( v6 >= 0 )
    SHUnicodeToAnsi(pwszSrc, pszDst, cchBuf);
  return v6;
}
