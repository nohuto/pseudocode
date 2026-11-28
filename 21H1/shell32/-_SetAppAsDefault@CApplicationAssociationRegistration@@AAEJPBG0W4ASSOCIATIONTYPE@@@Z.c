/*
 * XREFs of ?_SetAppAsDefault@CApplicationAssociationRegistration@@AAEJPBG0W4ASSOCIATIONTYPE@@@Z @ 0x69AC28E6
 * Callers:
 *     ??R_lambda_0e108f052cfe00d216fd868940a37aab_@@QBEJXZ @ 0x69992544 (--R_lambda_0e108f052cfe00d216fd868940a37aab_@@QBEJXZ.c)
 *     ?SetAppAsDefaultBrowser@CApplicationAssociationRegistration@@UAEJPBG0W4ASSOCIATIONTYPE@@@Z @ 0x69AC0EE0 (-SetAppAsDefaultBrowser@CApplicationAssociationRegistration@@UAEJPBG0W4ASSOCIATIONTYPE@@@Z.c)
 * Callees:
 *     ?_GetManifestedAppAssociation@@YGJPBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PAPAG@Z @ 0x69AC22B8 (-_GetManifestedAppAssociation@@YGJPBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PAPAG@Z.c)
 *     ?_SetAssociation@@YGJPBG0W4ASSOCIATIONTYPE@@0@Z @ 0x69AC2B0F (-_SetAssociation@@YGJPBG0W4ASSOCIATIONTYPE@@0@Z.c)
 */

int __thiscall CApplicationAssociationRegistration::_SetAppAsDefault(
        CApplicationAssociationRegistration *this,
        enum ASSOCIATIONTYPE a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  int ManifestedAppAssociation; // esi
  const unsigned __int16 *v6; // [esp+0h] [ebp-8h]
  enum ASSOCIATIONTYPE v7; // [esp+0h] [ebp-8h]
  LPVOID pv; // [esp+4h] [ebp-4h] BYREF

  ManifestedAppAssociation = -2147024809;
  if ( a2 )
  {
    if ( a3 )
    {
      ManifestedAppAssociation = _GetManifestedAppAssociation(
                                   (int)a4,
                                   a3,
                                   (const unsigned __int16 *)1,
                                   a2,
                                   (unsigned __int16 *)&pv,
                                   v6,
                                   (unsigned __int16 **)pv);
      if ( ManifestedAppAssociation >= 0 )
      {
        ManifestedAppAssociation = _SetAssociation(a4, (const unsigned __int16 *)pv, v7, (const unsigned __int16 *)pv);
        CoTaskMemFree(pv);
      }
    }
  }
  return ManifestedAppAssociation;
}
