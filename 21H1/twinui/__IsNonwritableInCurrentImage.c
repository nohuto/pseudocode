/*
 * XREFs of __IsNonwritableInCurrentImage @ 0x10126810
 * Callers:
 *     __CRT_INIT@12 @ 0x10125E53 (__CRT_INIT@12.c)
 * Callees:
 *     __FindPESection @ 0x101267C0 (__FindPESection.c)
 *     __ValidateImageBase @ 0x101268D0 (__ValidateImageBase.c)
 */

BOOL __cdecl _IsNonwritableInCurrentImage(int a1)
{
  int PESection; // eax

  return _ValidateImageBase(&_ImageBase)
      && (PESection = _FindPESection((int)&_ImageBase, a1 - (_DWORD)&_ImageBase)) != 0
      && *(int *)(PESection + 36) >= 0;
}
