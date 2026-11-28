/*
 * XREFs of ?put@?$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QAEPAPAUICreateObject@@XZ @ 0x69998CFD
 * Callers:
 *     ?CreateInstance@CreateObjectTaskServer@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69BE2E10 (-CreateInstance@CreateObjectTaskServer@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     ?Start@CreateObjectTaskDelegate@@UAGJPAUIUnknown@@PAG@Z @ 0x69BE3430 (-Start@CreateObjectTaskDelegate@@UAGJPAUIUnknown@@PAG@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 */

int *__thiscall wil::com_ptr_t<ICreateObject,wil::err_returncode_policy>::put(int *this)
{
  SafeRelease<IBrowserProgressSessionProvider>(this);
  return this;
}
