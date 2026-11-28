/*
 * XREFs of ?GetBytesProperty@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAXI@Z @ 0x69A811AC
 * Callers:
 *     ?GetCategory@CStorageSystemTypeCategorizer@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z @ 0x69A815D0 (-GetCategory@CStorageSystemTypeCategorizer@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z.c)
 *     ?_PidlToSTATSTG@CSFStorageEnum@@AAEJPBU_ITEMID_CHILD@@PAUtagSTATSTG@@@Z @ 0x69C43C62 (-_PidlToSTATSTG@CSFStorageEnum@@AAEJPBU_ITEMID_CHILD@@PAUtagSTATSTG@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge GetBytesProperty@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct IShellFolder2 *a3,
        const struct _ITEMID_CHILD *a4,
        UINT cb,
        void *a6,
        unsigned int a7)
{
  HRESULT v7; // esi
  VARIANT varIn; // [esp+10h] [ebp-1Ch] BYREF

  memset(&varIn, 0, sizeof(varIn));
  v7 = (*(int (__thiscall **)(_DWORD, int, int, struct IShellFolder2 *, VARIANT *))(*(_DWORD *)a2 + 68))(
         *(_DWORD *)(*(_DWORD *)a2 + 68),
         a2,
         a1,
         a3,
         &varIn);
  if ( v7 >= 0 )
  {
    v7 = VariantToBuffer(&varIn, a4, cb);
    VariantClear(&varIn);
  }
  return v7;
}
