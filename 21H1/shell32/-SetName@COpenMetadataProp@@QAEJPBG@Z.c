/*
 * XREFs of ?SetName@COpenMetadataProp@@QAEJPBG@Z @ 0x69C4EBC2
 * Callers:
 *     ?_ProcessAttributes@XmlToPropsEngine@@IAEJPAVCOpenMetadataProp@@@Z @ 0x69C4FA73 (-_ProcessAttributes@XmlToPropsEngine@@IAEJPAVCOpenMetadataProp@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __thiscall COpenMetadataProp::SetName(LPVOID *this, const unsigned __int16 *a2)
{
  int v3; // edx
  unsigned int v4; // kr00_4

  CoTaskMemFree(*this);
  v3 = 0;
  if ( a2 && *a2 )
  {
    v4 = wcslen(a2);
    return _AllocStringWorker<CTCoAllocPolicy>(a2, v4, v4, (char **)this);
  }
  else
  {
    *this = 0;
  }
  return v3;
}
