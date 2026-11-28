/*
 * XREFs of ?GetUInt64Property@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@ABU_tagpropertykey@@PA_K@Z @ 0x69A29F7D
 * Callers:
 *     ?FoundItem@CCDBurn@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69A29A10 (-FoundItem@CCDBurn@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z.c)
 *     ?FoundItem@CFolderInfoTip@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69BA87B0 (-FoundItem@CFolderInfoTip@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge GetUInt64Property@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct IShellFolder2 *a3,
        ULONGLONG *pullRet,
        const struct _tagpropertykey *a5,
        unsigned __int64 *a6)
{
  int v6; // esi
  VARIANT varIn; // [esp+Ch] [ebp-14h] BYREF

  *pullRet = 0LL;
  memset(&varIn, 0, sizeof(varIn));
  v6 = (*(int (__thiscall **)(_DWORD, int, int, const PROPERTYKEY *, VARIANT *))(*(_DWORD *)a2 + 68))(
         *(_DWORD *)(*(_DWORD *)a2 + 68),
         a2,
         a1,
         &PKEY_Size,
         &varIn);
  if ( v6 >= 0 )
  {
    v6 = VariantToUInt64(&varIn, pullRet);
    if ( !v6 )
      v6 = varIn.vt == 0;
    VariantClear(&varIn);
  }
  return v6;
}
