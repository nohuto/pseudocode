/*
 * XREFs of ?Initialize@CHomeGroupUserImage@@QAEJPBGPAG@Z @ 0x69B698CE
 * Callers:
 *     ?CHomeGroupUserImage_CreateInstance@@YGJPBGPAGABU_GUID@@PAPAX@Z @ 0x69B6867B (-CHomeGroupUserImage_CreateInstance@@YGJPBGPAGABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __thiscall CHomeGroupUserImage::Initialize(char **this, const unsigned __int16 *a2, unsigned __int16 *a3)
{
  int result; // eax
  unsigned int v5; // kr04_4

  result = _AllocStringWorker<CTCoAllocPolicy>(a2, wcslen(a2), (int)(a2 + 1), this + 8);
  if ( result >= 0 )
  {
    v5 = wcslen(a3);
    return _AllocStringWorker<CTCoAllocPolicy>(a3, v5, v5, this + 9);
  }
  return result;
}
