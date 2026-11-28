/*
 * XREFs of ?GetDetailsEx@CCommonPlaceFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69971910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CCommonPlaceFolder::GetDetailsEx(
        CCommonPlaceFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  *(_QWORD *)&a4->vt = 0LL;
  a4->llVal = 0LL;
  return -2147467263;
}
