/*
 * XREFs of ?IsConjunctiveWordPrefixCondition@@YG_NPAUICondition@@@Z @ 0x69CC20DF
 * Callers:
 *     ?_GetSearchQuery@CControlPanelCategoryModuleInner@@AAEJXZ @ 0x698F4B48 (-_GetSearchQuery@CControlPanelCategoryModuleInner@@AAEJXZ.c)
 *     ?SetQueryText@CTasksFolder@@UAGJPBGPAUICondition@@@Z @ 0x69B83CC0 (-SetQueryText@CTasksFolder@@UAGJPBGPAUICondition@@@Z.c)
 *     ?IsDisjunctiveNormalFormWordPrefixCondition@@YG_NPAUICondition@@@Z @ 0x69CC21E7 (-IsDisjunctiveNormalFormWordPrefixCondition@@YG_NPAUICondition@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHNextObjectFromEnumUnknown@@YGJPAUIEnumUnknown@@ABU_GUID@@PAPAX@Z @ 0x69A21750 (-SHNextObjectFromEnumUnknown@@YGJPAUIEnumUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     ?IsWordPrefixLeafCondition@@YG_NPAUICondition@@@Z @ 0x69CC25C6 (-IsWordPrefixLeafCondition@@YG_NPAUICondition@@@Z.c)
 */

bool __thiscall IsConjunctiveWordPrefixCondition(void *this)
{
  bool i; // bl
  int v3; // esi
  bool result; // al
  struct ICondition *v5; // [esp+0h] [ebp-20h]
  void **v6; // [esp+4h] [ebp-1Ch]
  unsigned int v7; // [esp+Ch] [ebp-14h] BYREF
  unsigned int v8; // [esp+10h] [ebp-10h] BYREF
  int v9; // [esp+14h] [ebp-Ch] BYREF
  struct IEnumUnknown v10; // [esp+18h] [ebp-8h] BYREF

  i = 0;
  v3 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)this + 32))(
         *(_DWORD *)(*(_DWORD *)this + 32),
         this,
         &v8);
  if ( v3 < 0 )
    return 0;
  result = 1;
  if ( v8 == 3 )
  {
    i = IsWordPrefixLeafCondition(v5);
LABEL_15:
    result = 1;
    goto LABEL_16;
  }
  if ( !v8 )
  {
    v9 = 0;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v9);
    v3 = (*(int (__thiscall **)(_DWORD, void *, GUID *, int *))(*(_DWORD *)this + 36))(
           *(_DWORD *)(*(_DWORD *)this + 36),
           this,
           &_GUID_00000100_0000_0000_c000_000000000046,
           &v9);
    if ( v3 >= 0 )
    {
      v10.__vftable = 0;
      for ( i = 1; i; i = v7 == 3 && IsWordPrefixLeafCondition(v5) )
      {
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v10);
        if ( SHNextObjectFromEnumUnknown(
               (int)&_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
               v9,
               &v10,
               (const struct _GUID *)v5,
               v6) < 0 )
          break;
        v3 = (*((int (__thiscall **)(_DWORD, IEnumUnknown_vtbl *, unsigned int *))v10.QueryInterface + 8))(
               *((_DWORD *)v10.QueryInterface + 8),
               v10.__vftable,
               &v7);
        if ( v3 < 0 )
          break;
      }
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v10);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v9);
    goto LABEL_15;
  }
LABEL_16:
  if ( v3 < 0 || !i )
    return 0;
  return result;
}
