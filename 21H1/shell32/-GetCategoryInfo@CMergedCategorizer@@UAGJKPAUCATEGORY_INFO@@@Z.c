/*
 * XREFs of ?GetCategoryInfo@CMergedCategorizer@@UAGJKPAUCATEGORY_INFO@@@Z @ 0x69B633E0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?_EnsureReadPropertyBag@CMergedFldrNamespace@@IAEXXZ @ 0x69B66679 (-_EnsureReadPropertyBag@CMergedFldrNamespace@@IAEXXZ.c)
 *     ?_Namespace@CMergedFolder@@IAEJHPAPAVCMergedFldrNamespace@@@Z @ 0x69B677AA (-_Namespace@CMergedFolder@@IAEJHPAPAVCMergedFldrNamespace@@@Z.c)
 */

int __userpurge CMergedCategorizer::GetCategoryInfo@<eax>(
        CMergedFldrNamespace *a1@<ecx>,
        unsigned int a2@<esi>,
        CMergedFolder **this,
        unsigned int a4,
        struct CATEGORY_INFO *a5)
{
  int result; // eax
  CMergedFldrNamespace *v6; // esi
  CMergedFldrNamespace *v8; // [esp+0h] [ebp-4h] BYREF

  v8 = a1;
  result = CMergedFolder::_Namespace(this[3], a4, &v8);
  if ( result >= 0 )
  {
    v6 = v8;
    CMergedFldrNamespace::_EnsureReadPropertyBag(v8);
    StringCchCopyW(260, (char *)a5->wszName, (unsigned __int16 *)v6 + 18, a2, (const unsigned __int16 *)v8);
    result = 0;
    a5->cif = CATINFO_NORMAL;
  }
  return result;
}
