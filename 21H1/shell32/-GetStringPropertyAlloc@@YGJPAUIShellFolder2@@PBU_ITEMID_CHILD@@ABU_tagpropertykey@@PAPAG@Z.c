/*
 * XREFs of ?GetStringPropertyAlloc@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAPAG@Z @ 0x69B83610
 * Callers:
 *     ?CallBack@CTasksFolder@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69B82AA0 (-CallBack@CTasksFolder@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z.c)
 *     ?_GetTypeInfoFromAssoc@CNewMenu@@AAEPAGXZ @ 0x69C7B422 (-_GetTypeInfoFromAssoc@CNewMenu@@AAEPAGXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge GetStringPropertyAlloc@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct IShellFolder2 *a3,
        PWSTR *a4,
        const struct _tagpropertykey *a5,
        unsigned __int16 **a6)
{
  int v6; // esi
  VARIANT varIn; // [esp+10h] [ebp-18h] BYREF

  *a4 = 0;
  memset(&varIn, 0, sizeof(varIn));
  v6 = (*(int (__thiscall **)(_DWORD, int, int, struct IShellFolder2 *, VARIANT *))(*(_DWORD *)a2 + 68))(
         *(_DWORD *)(*(_DWORD *)a2 + 68),
         a2,
         a1,
         a3,
         &varIn);
  if ( v6 >= 0 )
  {
    v6 = VariantToStringAlloc(&varIn, a4);
    if ( !v6 )
      v6 = varIn.vt == 0;
    VariantClear(&varIn);
  }
  return v6;
}
