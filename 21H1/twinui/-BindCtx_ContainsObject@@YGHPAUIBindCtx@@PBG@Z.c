/*
 * XREFs of ?BindCtx_ContainsObject@@YGHPAUIBindCtx@@PBG@Z @ 0x10303038
 * Callers:
 *     ?BindToObject@CAppInstanceFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x103030E0 (-BindToObject@CAppInstanceFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 *     ?ParseDisplayName@CAppInstanceFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x10304BA0 (-ParseDisplayName@CAppInstanceFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIV.c)
 *     ?_GetPropertyStore@CAppInstanceFolder@@AAEJPBU_ITEMID_CHILD@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x10305901 (-_GetPropertyStore@CAppInstanceFolder@@AAEJPBU_ITEMID_CHILD@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __fastcall BindCtx_ContainsObject(int a1, int a2)
{
  int v2; // edi
  int v4; // [esp+4h] [ebp-4h] BYREF

  v2 = 0;
  if ( a1
    && (*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)a1 + 40))(
         *(_DWORD *)(*(_DWORD *)a1 + 40),
         a1,
         a2,
         &v4) >= 0 )
  {
    v2 = 1;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  return v2;
}
