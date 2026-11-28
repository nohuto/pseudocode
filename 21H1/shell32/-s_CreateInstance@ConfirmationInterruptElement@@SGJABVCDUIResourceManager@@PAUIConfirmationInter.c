/*
 * XREFs of ?s_CreateInstance@ConfirmationInterruptElement@@SGJABVCDUIResourceManager@@PAUIConfirmationInterrupt@@PAVElement@DirectUI@@PAKPAPAV45@@Z @ 0x69B2D125
 * Callers:
 *     ?_CreateElementForInterrupt@COperationStatusTile@@AAEJPAUIOperationInterrupt@@PAPAVElement@DirectUI@@@Z @ 0x69B235E5 (-_CreateElementForInterrupt@COperationStatusTile@@AAEJPAUIOperationInterrupt@@PAPAVElement@Direc.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$CreateAndInit@VConfirmationInterruptElement@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x69B1A3F1 (--$CreateAndInit@VConfirmationInterruptElement@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z.c)
 *     ?_Initialize@ConfirmationInterruptElement@@AAEJABVCDUIResourceManager@@PAUIConfirmationInterrupt@@@Z @ 0x69B262FB (-_Initialize@ConfirmationInterruptElement@@AAEJABVCDUIResourceManager@@PAUIConfirmationInterrupt.c)
 *     ?CreateElement@CDUIResourceManager@@QBEJPBGPAVElement@DirectUI@@1PAKPAPAV23@@Z @ 0x69CB27CA (-CreateElement@CDUIResourceManager@@QBEJPBGPAVElement@DirectUI@@1PAKPAPAV23@@Z.c)
 */

int __userpurge ConfirmationInterruptElement::s_CreateInstance@<eax>(
        struct IConfirmationInterrupt *a1@<edx>,
        int a2@<ecx>,
        const struct CDUIResourceManager *a3,
        struct IConfirmationInterrupt *a4,
        struct DirectUI::Element *a5,
        unsigned int *a6,
        struct DirectUI::Element **a7)
{
  CDUIResourceManager *v7; // ecx
  int v8; // edi
  ConfirmationInterruptElement *v9; // esi
  const struct CDUIResourceManager *v10; // ecx
  struct DirectUI::Element *v13; // [esp+Ch] [ebp-Ch] BYREF
  struct DirectUI::Element *v14; // [esp+10h] [ebp-8h] BYREF

  v8 = DirectUI::CreateAndInit<ConfirmationInterruptElement,int>(a2, &v13);
  if ( v8 >= 0 )
  {
    v9 = v13;
    v8 = CDUIResourceManager::CreateElement(v7, L"idOperationInterrupt", v13, v7, 0, &v14);
    if ( v8 >= 0 )
    {
      v8 = ConfirmationInterruptElement::_Initialize(v9, v10, a1);
      if ( v8 >= 0 )
      {
        *(_DWORD *)a5 = v9;
        v9 = 0;
      }
    }
    if ( v9 )
      DirectUI::Element::Destroy(v9, 0);
  }
  return v8;
}
