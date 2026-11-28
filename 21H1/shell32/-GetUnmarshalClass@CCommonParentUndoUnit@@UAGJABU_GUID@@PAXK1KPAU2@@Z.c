/*
 * XREFs of ?GetUnmarshalClass@CCommonParentUndoUnit@@UAGJABU_GUID@@PAXK1KPAU2@@Z @ 0x69AD2000
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CCommonParentUndoUnit::GetUnmarshalClass(
        CCommonParentUndoUnit *this,
        const struct _GUID *a2,
        void *a3,
        unsigned int a4,
        void *a5,
        unsigned int a6,
        struct _GUID *a7)
{
  int result; // eax

  if ( a4 != 3 && a4 )
    return -2147467263;
  result = 0;
  *a7 = CLSID_CommonParentUndoUnit;
  return result;
}
