/*
 * XREFs of ??0CPropVariantArg@@QAE@W4IsBOOL@@H@Z @ 0x102AAD27
 * Callers:
 *     ?CreateConditionForExtensionList@@YGJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@ABU_tagpropertykey@@PAPBGIPAPAUICondition@@@Z @ 0x103DADD0 (-CreateConditionForExtensionList@@YGJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTIO.c)
 * Callees:
 *     <none>
 */

_WORD *__thiscall CPropVariantArg::CPropVariantArg(_WORD *this, int a2, int a3)
{
  *this = 11;
  this[4] = -(a3 != 0);
  return this;
}
