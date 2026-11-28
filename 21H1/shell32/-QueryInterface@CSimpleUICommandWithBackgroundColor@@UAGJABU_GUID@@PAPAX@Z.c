/*
 * XREFs of ?QueryInterface@CSimpleUICommandWithBackgroundColor@@UAGJABU_GUID@@PAPAX@Z @ 0x69A9B130
 * Callers:
 *     ?QueryInterface@CSimpleUICommandWithBackgroundColor@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AA7D0 (-QueryInterface@CSimpleUICommandWithBackgroundColor@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CSimpleUICommandWithBackgroundColor@@WCA@AGJABU_GUID@@PAPAX@Z @ 0x699AA7E0 (-QueryInterface@CSimpleUICommandWithBackgroundColor@@WCA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?Create_SimpleUICommandWithBackgroundColor@@YGJPAUIUnknown@@PAVCSimpleTaskItem@@HPAUIEnumUICommand@@KABU_GUID@@PAPAX@Z @ 0x69A97E74 (-Create_SimpleUICommandWithBackgroundColor@@YGJPAUIUnknown@@PAVCSimpleTaskItem@@HPAUIEnumUIComma.c)
 * Callees:
 *     <none>
 */

int __stdcall CSimpleUICommandWithBackgroundColor::QueryInterface(
        CSimpleUICommandWithBackgroundColor *this,
        IID *riid,
        void **ppv)
{
  int result; // eax

  result = QISearch(this, &`CSimpleUICommandWithBackgroundColor::QueryInterface'::`2'::s_rgQitab, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &stru_6981CF58, riid, ppv);
  return result;
}
