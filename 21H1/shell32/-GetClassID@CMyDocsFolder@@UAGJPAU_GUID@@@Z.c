/*
 * XREFs of ?GetClassID@CMyDocsFolder@@UAGJPAU_GUID@@@Z @ 0x69972000
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMyDocsFolder::GetClassID(CMyDocsFolder *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = CLSID_MyDocuments;
  return result;
}
