/*
 * XREFs of ?GetDetailsEx@CTasksFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69B83160
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69B83448 (-GetPropertyFromIDList@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SGJPBU_ITEMIDLIST_REL_ea_69B83448.c)
 *     ?_GetTaskAppName@CTasksFolder@@AAEJPBU_ITEMID_CHILD@@PAUtagVARIANT@@@Z @ 0x69B849FD (-_GetTaskAppName@CTasksFolder@@AAEJPBU_ITEMID_CHILD@@PAUtagVARIANT@@@Z.c)
 */

int __stdcall CTasksFolder::GetDetailsEx(
        CTasksFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        struct tagVARIANT *pVar)
{
  int PropertyFromIDList; // edi
  const struct _GUID *v6; // [esp+0h] [ebp-8h]
  const struct _GUID *v7; // [esp+4h] [ebp-4h]

  PropertyFromIDList = -2147024809;
  if ( a3 )
  {
    PropertyFromIDList = CItemIDFactory<TASKIDL,587303731>::GetPropertyFromIDList(pVar);
    if ( PropertyFromIDList < 0 && a3->pid == 18 && IsEqualGUID(v6, v7) )
      return CTasksFolder::_GetTaskAppName(this, a2, pVar);
  }
  return PropertyFromIDList;
}
