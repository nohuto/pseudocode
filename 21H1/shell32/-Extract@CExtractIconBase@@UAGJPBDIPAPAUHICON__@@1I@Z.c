/*
 * XREFs of ?Extract@CExtractIconBase@@UAGJPBDIPAPAUHICON__@@1I@Z @ 0x69AC45F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CExtractIconBase::Extract(
        CExtractIconBase *this,
        PCSTR pszSrc,
        unsigned int a3,
        HICON *a4,
        HICON *a5,
        unsigned int a6)
{
  WCHAR pwszDst[260]; // [esp+10h] [ebp-20Ch] BYREF

  SHAnsiToUnicode(pszSrc, pwszDst, 260);
  return (*(int (__thiscall **)(CExtractIconBase *, WCHAR *, unsigned int, HICON *, HICON *, unsigned int))(*(_DWORD *)this + 24))(
           this,
           pwszDst,
           a3,
           a4,
           a5,
           a6);
}
