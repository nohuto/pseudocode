/*
 * XREFs of ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAH_K0AEBV12@@Z @ 0x18014C5A4
 * Callers:
 *     ?IsDesktopSpotlightDefaultImage@@YA_NPEBG@Z @ 0x18014A0C0 (-IsDesktopSpotlightDefaultImage@@YA_NPEBG@Z.c)
 *     ?IsDesktopSpotlightImage@@YA_NPEBG@Z @ 0x18014A498 (-IsDesktopSpotlightImage@@YA_NPEBG@Z.c)
 *     ?IsImageInDesktopSpotlightLocation@@YA_NPEBG@Z @ 0x18014A8A4 (-IsImageInDesktopSpotlightLocation@@YA_NPEBG@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall std::wstring::compare(char *a1, __int64 a2, unsigned __int64 a3, char *a4)
{
  unsigned __int64 v4; // rdx
  char *v5; // rax
  unsigned __int64 v6; // r9

  v4 = *((_QWORD *)a1 + 2);
  v5 = a4;
  v6 = *((_QWORD *)a4 + 2);
  if ( *((_QWORD *)v5 + 3) >= 8uLL )
    v5 = *(char **)v5;
  if ( v4 >= a3 )
    v4 = a3;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    a1 = *(char **)a1;
  return std::_Traits_compare<std::char_traits<unsigned short>>(a1, v4, v5, v6);
}
