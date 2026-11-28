/*
 * XREFs of GetPropertyValue @ 0x698C02DF
 * Callers:
 *     ?_AppendStaticTextPropertyField@CStatusBarModuleInner@@AAEJPAVDUIXmlParser@DirectUI@@PAVElement@3@PAUIPropertyStoreCache@@PAUIPropertyDescription@@@Z @ 0x698C019B (-_AppendStaticTextPropertyField@CStatusBarModuleInner@@AAEJPAVDUIXmlParser@DirectUI@@PAVElement@.c)
 *     GetRelatedPropertyValue @ 0x698F6B13 (GetRelatedPropertyValue.c)
 *     ?_SetIcon@CPropertyButton@@AAEJPAUIPropertyStoreCache@@PAUIPropertyDescriptionRelatedPropertyInfo@@PAUIPropertyDescription@@@Z @ 0x69BF7847 (-_SetIcon@CPropertyButton@@AAEJPAUIPropertyStoreCache@@PAUIPropertyDescriptionRelatedPropertyInf.c)
 *     ?_SetText@CPropertyButton@@AAEJPAUIPropertyStoreCache@@PAUIPropertyDescriptionRelatedPropertyInfo@@PAUIPropertyDescription@@@Z @ 0x69BF7A94 (-_SetText@CPropertyButton@@AAEJPAUIPropertyStoreCache@@PAUIPropertyDescriptionRelatedPropertyInf.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall GetPropertyValue(void *a1, void *a2, _DWORD *a3)
{
  int result; // eax
  unsigned int v5[5]; // [esp+10h] [ebp-1Ch] BYREF
  _BYTE v6[4]; // [esp+24h] [ebp-8h] BYREF

  *a3 = 0;
  a3[1] = 0;
  a3[2] = 0;
  a3[3] = 0;
  result = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)a2 + 12))(
             *(_DWORD *)(*(_DWORD *)a2 + 12),
             a2,
             v5);
  if ( result >= 0 )
    return (*(int (__thiscall **)(_DWORD, void *, unsigned int *, _DWORD *, _BYTE *))(*(_DWORD *)a1 + 36))(
             *(_DWORD *)(*(_DWORD *)a1 + 36),
             a1,
             v5,
             a3,
             v6);
  return result;
}
