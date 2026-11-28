/*
 * XREFs of ?GetLocation@CHomeGroupMachineImage@@UAGJPAGKPAKPBUtagSIZE@@K1@Z @ 0x69C624C0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 */

int __userpurge CHomeGroupMachineImage::GetLocation@<eax>(
        va_list a1@<edi>,
        CHomeGroupMachineImage *this,
        unsigned __int16 *a3,
        unsigned int a4,
        unsigned int *a5,
        const struct tagSIZE *a6,
        unsigned int a7,
        unsigned int *a8)
{
  *(struct tagSIZE *)((char *)this + 20) = *a6;
  return StringCchPrintfW(a1, a3, a4, L"shell32.dll");
}
