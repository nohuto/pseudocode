/*
 * XREFs of ?SetSite@CDUISizerElement@@UAGJPAUIUnknown@@@Z @ 0x698EBDA0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIPropertyBag@@@@YGXPAPAUIPropertyBag@@@Z @ 0x698FF9F0 (--$SafeRelease@UIPropertyBag@@@@YGXPAPAUIPropertyBag@@@Z.c)
 */

int __stdcall CDUISizerElement::SetSite(CDUISizerElement *this, IUnknown *punk)
{
  SafeRelease<IPropertyBag>((char *)this + 16);
  IUnknown_Set((IUnknown **)this + 1, punk);
  IUnknown_QueryService(
    punk,
    &_GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
    &_GUID_55272a00_42cb_11ce_8135_00aa004bb851,
    (void **)this + 4);
  return 0;
}
