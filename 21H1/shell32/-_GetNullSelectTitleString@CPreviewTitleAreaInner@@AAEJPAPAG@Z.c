/*
 * XREFs of ?_GetNullSelectTitleString@CPreviewTitleAreaInner@@AAEJPAPAG@Z @ 0x69BEE2E5
 * Callers:
 *     ?_QueueUpExtractionWorkItem@CPreviewTitleAreaInner@@AAEJPAUIShellItemArray@@KK@Z @ 0x69BEE4EC (-_QueueUpExtractionWorkItem@CPreviewTitleAreaInner@@AAEJPAUIShellItemArray@@KK@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?_GetNullSelectTitleStringFromFolder@CPreviewTitleAreaInner@@AAEJPAPAG@Z @ 0x69BEE353 (-_GetNullSelectTitleStringFromFolder@CPreviewTitleAreaInner@@AAEJPAPAG@Z.c)
 */

int __thiscall CPreviewTitleAreaInner::_GetNullSelectTitleString(struct _GUID *this, unsigned __int16 **a2)
{
  int NullSelectTitleStringFromFolder; // esi
  DirectUI::Element *Parent; // eax
  DirectUI::Value *Value; // edi
  const unsigned __int16 *String; // eax
  unsigned int v7; // kr00_4
  int v8; // ecx

  NullSelectTitleStringFromFolder = CPreviewTitleAreaInner::_GetNullSelectTitleStringFromFolder(this, a2);
  if ( NullSelectTitleStringFromFolder < 0 )
  {
    Parent = DirectUI::Element::GetParent((DirectUI::Element *)this);
    Value = DirectUI::Element::GetValue(
              Parent,
              (const struct DirectUI::PropertyInfo *(__stdcall *)())CPreviewTitleArea::NullSelectTitlePropertyStringProp,
              2,
              0);
    String = DirectUI::Value::GetString(Value);
    v7 = wcslen(String);
    NullSelectTitleStringFromFolder = _AllocStringWorker<CTCoAllocPolicy>(String, v7, v8, (char **)a2);
    DirectUI::Value::Release(Value);
  }
  return NullSelectTitleStringFromFolder;
}
