/*
 * XREFs of ?GetLocation@CHomeGroupUserImage@@UAGJPAGKPAKPBUtagSIZE@@K1@Z @ 0x69B690D0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 */

int __userpurge CHomeGroupUserImage::GetLocation@<eax>(
        va_list a1@<edi>,
        struct tagSIZE *this,
        unsigned __int16 *a3,
        unsigned int a4,
        unsigned int *a5,
        const struct tagSIZE *a6,
        unsigned int a7,
        unsigned int *a8)
{
  this[3] = *a6;
  return StringCchPrintfW(a1, a3, a4, L"shell32.dll");
}
