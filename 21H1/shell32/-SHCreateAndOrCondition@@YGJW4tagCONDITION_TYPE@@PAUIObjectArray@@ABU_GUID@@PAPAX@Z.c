/*
 * XREFs of ?SHCreateAndOrCondition@@YGJW4tagCONDITION_TYPE@@PAUIObjectArray@@ABU_GUID@@PAPAX@Z @ 0x69A535B0
 * Callers:
 *     ?SHCombineMultipleFilterConditions@@YGJPBGABU_tagpropertykey@@W4tagCONDITION_TYPE@@IPAPAUIFilterCondition@@ABU_GUID@@PAPAX@Z @ 0x69A53466 (-SHCombineMultipleFilterConditions@@YGJPBGABU_tagpropertykey@@W4tagCONDITION_TYPE@@IPAPAUIFilter.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHCreateAndOrConditionEx@@YGJW4tagCONDITION_TYPE@@PAUIObjectArray@@PAUIConditionFactory2@@ABU_GUID@@PAPAX@Z @ 0x69A21530 (-SHCreateAndOrConditionEx@@YGJW4tagCONDITION_TYPE@@PAUIObjectArray@@PAUIConditionFactory2@@ABU_G.c)
 */

HRESULT __stdcall SHCreateAndOrCondition(
        enum tagCONDITION_TYPE a1,
        struct IObjectArray *a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT v4; // edi
  LPVOID ppv; // [esp+10h] [ebp-8h] BYREF

  v4 = CoCreateInstance(
         &_GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
         0,
         1u,
         &_GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
         &ppv);
  if ( v4 >= 0 )
  {
    v4 = SHCreateAndOrConditionEx(a1, a2, (struct IConditionFactory2 *)ppv, a3, a4);
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v4;
}
