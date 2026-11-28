/*
 * XREFs of ?GetIconLocation@CExtractIconBase@@UAGJIPADIPAHPAI@Z @ 0x69AC4670
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CExtractIconBase::GetIconLocation(
        CExtractIconBase *this,
        void *a2,
        PSTR pszDst,
        unsigned int cchBuf,
        int *a5,
        unsigned int *a6)
{
  int v6; // esi
  WCHAR pwszSrc[260]; // [esp+Ch] [ebp-20Ch] BYREF

  v6 = (*(int (__thiscall **)(CExtractIconBase *, void *, WCHAR *, int, int *, unsigned int *))(*(_DWORD *)this + 20))(
         this,
         a2,
         pwszSrc,
         260,
         a5,
         a6);
  if ( !v6 )
    SHUnicodeToAnsi(pwszSrc, pszDst, cchBuf);
  return v6;
}
