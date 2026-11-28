/*
 * XREFs of ?_TransformSingleNotify@CMergedFolder@@AAEJPAVCMergedFldrNamespace@@HHHPBU_ITEMIDLIST_ABSOLUTE@@PAJPAPAU3@3@Z @ 0x69B67CE4
 * Callers:
 *     ?TranslateIDs@CMergedFolder@@UAGJPAJPBU_ITEMIDLIST_ABSOLUTE@@1PAPAU2@2022@Z @ 0x69B65450 (-TranslateIDs@CMergedFolder@@UAGJPAJPBU_ITEMIDLIST_ABSOLUTE@@1PAPAU2@2022@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_AbsPidlToAbsWrap@CMergedFolder@@AAEJPAVCMergedFldrNamespace@@PBU_ITEMIDLIST_ABSOLUTE@@HHPAHPAPAU3@@Z @ 0x69B658C1 (-_AbsPidlToAbsWrap@CMergedFolder@@AAEJPAVCMergedFldrNamespace@@PBU_ITEMIDLIST_ABSOLUTE@@HHPAHPAP.c)
 *     ?_WrapRemoveIDListAbs@CMergedFolder@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@IPAPAU2@@Z @ 0x69B6801A (-_WrapRemoveIDListAbs@CMergedFolder@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@IPAPAU2@@Z.c)
 */

int __thiscall CMergedFolder::_TransformSingleNotify(
        unsigned __int16 **this,
        struct CMergedFldrNamespace *a2,
        unsigned int a3,
        int a4,
        int a5,
        ITEMIDLIST *a6,
        int *a7,
        struct _ITEMIDLIST_ABSOLUTE **a8,
        struct _ITEMIDLIST_ABSOLUTE **a9)
{
  int result; // eax
  struct _ITEMIDLIST_ABSOLUTE *v11; // eax
  int v12; // [esp+14h] [ebp-8h] BYREF

  result = CMergedFolder::_AbsPidlToAbsWrap(this, a2, a6, a5 == 0, a4, &v12, a8);
  if ( result >= 0 )
  {
    if ( v12 )
    {
      *a7 = a4 != 0 ? 0x20000 : 1;
      v11 = *a8;
      if ( a5 )
      {
        *a9 = v11;
        return CMergedFolder::_WrapRemoveIDListAbs((CMergedFolder *)this, v11, a3, a8);
      }
      else
      {
        return CMergedFolder::_WrapRemoveIDListAbs((CMergedFolder *)this, v11, a3, a9);
      }
    }
    else
    {
      *a9 = 0;
    }
  }
  return result;
}
