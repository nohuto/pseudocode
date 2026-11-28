/*
 * XREFs of ?_GetNullSelectPropLists@CPreviewMetadataInner@@IAEJPAPAG0@Z @ 0x69BEC123
 * Callers:
 *     ?_QueueUpExtractionWorkItem@CPreviewMetadataInner@@AAEJPAUIShellItemArray@@KK@Z @ 0x69BEC974 (-_QueueUpExtractionWorkItem@CPreviewMetadataInner@@AAEJPAUIShellItemArray@@KK@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?_GetNullSelectPropListsFromFolder@CPreviewMetadataInner@@IAEJPAPAG0@Z @ 0x69BEC201 (-_GetNullSelectPropListsFromFolder@CPreviewMetadataInner@@IAEJPAPAG0@Z.c)
 */

int __thiscall CPreviewMetadataInner::_GetNullSelectPropLists(
        struct _GUID *this,
        unsigned __int16 **a2,
        unsigned __int16 **a3)
{
  int NullSelectPropListsFromFolder; // esi
  DirectUI::Element *Parent; // eax
  const unsigned __int16 *String; // eax
  unsigned int v7; // kr00_4
  int v8; // ecx
  DirectUI::Element *v9; // eax
  DirectUI::Value *v10; // ebx
  const unsigned __int16 *v11; // eax
  unsigned int v12; // kr04_4
  int v13; // ecx
  DirectUI::Value *Value; // [esp+Ch] [ebp-8h]

  NullSelectPropListsFromFolder = CPreviewMetadataInner::_GetNullSelectPropListsFromFolder(this, a2, a3);
  if ( NullSelectPropListsFromFolder < 0 )
  {
    Parent = DirectUI::Element::GetParent((DirectUI::Element *)this);
    Value = DirectUI::Element::GetValue(
              Parent,
              (const struct DirectUI::PropertyInfo *(__stdcall *)())CPreviewMetadata::NullSelectPropertyStringProp,
              2,
              0);
    String = DirectUI::Value::GetString(Value);
    v7 = wcslen(String);
    NullSelectPropListsFromFolder = _AllocStringWorker<CTCoAllocPolicy>(String, v7, v8, (char **)a3);
    if ( NullSelectPropListsFromFolder >= 0 )
    {
      v9 = DirectUI::Element::GetParent((DirectUI::Element *)this);
      v10 = DirectUI::Element::GetValue(
              v9,
              (const struct DirectUI::PropertyInfo *(__stdcall *)())CPreviewMetadata::NullSelectTitlePropertyStringProp,
              2,
              0);
      v11 = DirectUI::Value::GetString(v10);
      v12 = wcslen(v11);
      NullSelectPropListsFromFolder = _AllocStringWorker<CTCoAllocPolicy>(v11, v12, v13, (char **)a2);
      if ( NullSelectPropListsFromFolder < 0 )
      {
        CoTaskMemFree(*a3);
        *a3 = 0;
      }
      DirectUI::Value::Release(v10);
    }
    DirectUI::Value::Release(Value);
  }
  return NullSelectPropListsFromFolder;
}
