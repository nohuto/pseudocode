/*
 * XREFs of StringLengthWorkerW_1 @ 0x699386D0
 * Callers:
 *     ?Serialize@DesktopData@@UAGJPAUIStream@@PAG@Z @ 0x6992EC70 (-Serialize@DesktopData@@UAGJPAUIStream@@PAG@Z.c)
 *     ??$StreamHelper_Write@UtagPOINTF@@@@YGJUtagPOINTF@@PAGPAUIStream@@PBG3@Z @ 0x69933ECD (--$StreamHelper_Write@UtagPOINTF@@@@YGJUtagPOINTF@@PAGPAUIStream@@PBG3@Z.c)
 *     ??$StreamHelper_Write@I@@YGJIPAGPAUIStream@@PBG2@Z @ 0x6993525D (--$StreamHelper_Write@I@@YGJIPAGPAUIStream@@PBG2@Z.c)
 *     ?_GetServerInfo@@YGJPBGABU_GUID@@PAGIPAH@Z @ 0x69935400 (-_GetServerInfo@@YGJPBGABU_GUID@@PAGIPAH@Z.c)
 *     ?_AddFromHKCR@CTaskEnumHKCR@@AAEXXZ @ 0x69936CC0 (-_AddFromHKCR@CTaskEnumHKCR@@AAEXXZ.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringLengthWorkerW_1(STRSAFE_PCNZWCH psz, size_t cchMax, size_t *pcchLength)
{
  int v3; // edx
  _WORD *v4; // ecx
  HRESULT v5; // esi
  int v6; // eax

  v5 = 0;
  v6 = v3;
  if ( v3 )
  {
    while ( *v4 )
    {
      ++v4;
      if ( !--v3 )
        goto LABEL_4;
    }
  }
  else
  {
LABEL_4:
    v5 = -2147024809;
  }
  if ( psz )
  {
    if ( v5 < 0 )
      *(_DWORD *)psz = 0;
    else
      *(_DWORD *)psz = v6 - v3;
  }
  return v5;
}
