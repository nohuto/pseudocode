/*
 * XREFs of ?IsDisjunctiveNormalFormWordPrefixCondition@@YG_NPAUICondition@@@Z @ 0x69CC21E7
 * Callers:
 *     ?_GetSearchQuery@CControlPanelCategoryModuleInner@@AAEJXZ @ 0x698F4B48 (-_GetSearchQuery@CControlPanelCategoryModuleInner@@AAEJXZ.c)
 *     ?SetQueryText@CTasksFolder@@UAGJPBGPAUICondition@@@Z @ 0x69B83CC0 (-SetQueryText@CTasksFolder@@UAGJPBGPAUICondition@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHNextObjectFromEnumUnknown@@YGJPAUIEnumUnknown@@ABU_GUID@@PAPAX@Z @ 0x69A21750 (-SHNextObjectFromEnumUnknown@@YGJPAUIEnumUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     ?IsConjunctiveWordPrefixCondition@@YG_NPAUICondition@@@Z @ 0x69CC20DF (-IsConjunctiveWordPrefixCondition@@YG_NPAUICondition@@@Z.c)
 */

char __thiscall IsDisjunctiveNormalFormWordPrefixCondition(void *this)
{
  int v2; // esi
  char v3; // bl
  bool v4; // al
  const struct _GUID *v6; // [esp+0h] [ebp-20h]
  void **v7; // [esp+4h] [ebp-1Ch]
  bool v8; // [esp+Fh] [ebp-11h]
  unsigned int v9; // [esp+10h] [ebp-10h] BYREF
  int v10; // [esp+14h] [ebp-Ch] BYREF
  struct IEnumUnknown v11; // [esp+18h] [ebp-8h] BYREF

  v8 = 0;
  v2 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)this + 32))(
         *(_DWORD *)(*(_DWORD *)this + 32),
         this,
         &v9);
  if ( v2 < 0 )
    return 0;
  v3 = 1;
  if ( v9 == 1 )
  {
    v10 = 0;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v10);
    v2 = (*(int (__thiscall **)(_DWORD, void *, GUID *, int *))(*(_DWORD *)this + 36))(
           *(_DWORD *)(*(_DWORD *)this + 36),
           this,
           &_GUID_00000100_0000_0000_c000_000000000046,
           &v10);
    if ( v2 >= 0 )
    {
      v11.__vftable = 0;
      v8 = 1;
      do
      {
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v11);
        if ( SHNextObjectFromEnumUnknown((int)&_GUID_0fc988d4_c935_4b97_a973_46282ea175c8, v10, &v11, v6, v7) < 0 )
          break;
        v8 = IsConjunctiveWordPrefixCondition(v11.__vftable);
      }
      while ( v8 );
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v11);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v10);
    v4 = v8;
  }
  else
  {
    v4 = IsConjunctiveWordPrefixCondition(this);
  }
  if ( v2 < 0 || !v4 )
    return 0;
  return v3;
}
