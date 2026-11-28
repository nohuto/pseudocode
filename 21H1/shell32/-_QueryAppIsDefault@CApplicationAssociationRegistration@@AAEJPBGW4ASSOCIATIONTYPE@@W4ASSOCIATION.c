/*
 * XREFs of ?_QueryAppIsDefault@CApplicationAssociationRegistration@@AAEJPBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PAH@Z @ 0x69AC2605
 * Callers:
 *     ?QueryAppIsDefault@?QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UAGJPBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PAH@Z @ 0x69AC0C50 (-QueryAppIsDefault@-QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@U.c)
 *     ?QueryAppIsDefault@?QIApplicationAssociationRegistrationInternal@@CApplicationAssociationRegistration@@UAGJPBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PAH@Z @ 0x69AC0C90 (-QueryAppIsDefault@-QIApplicationAssociationRegistrationInternal@@CApplicationAssociationRegistr.c)
 * Callees:
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@UAGJPBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PAPAG@Z @ 0x6991D4F0 (-QueryCurrentDefault@CApplicationAssociationRegistration@@UAGJPBGW4ASSOCIATIONTYPE@@W4ASSOCIATIO.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CompareUsingCLSID@CApplicationAssociationRegistration@@AAEJPBG0PAH@Z @ 0x69AC1A0E (-_CompareUsingCLSID@CApplicationAssociationRegistration@@AAEJPBG0PAH@Z.c)
 *     ?_CompareUsingHandlerExes@CApplicationAssociationRegistration@@AAEJPBG0PAH@Z @ 0x69AC1A9A (-_CompareUsingHandlerExes@CApplicationAssociationRegistration@@AAEJPBG0PAH@Z.c)
 *     ?_CompareUsingShellOpenCommand@CApplicationAssociationRegistration@@AAEJPBG0PAH@Z @ 0x69AC1AFC (-_CompareUsingShellOpenCommand@CApplicationAssociationRegistration@@AAEJPBG0PAH@Z.c)
 *     ?_GetManifestedAppAssociation@@YGJPBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PAPAG@Z @ 0x69AC22B8 (-_GetManifestedAppAssociation@@YGJPBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PAPAG@Z.c)
 */

int __userpurge CApplicationAssociationRegistration::_QueryAppIsDefault@<eax>(
        CApplicationAssociationRegistration *this@<ecx>,
        const unsigned __int16 *a2@<ebx>,
        unsigned __int16 *a3,
        enum ASSOCIATIONTYPE a4,
        const unsigned __int16 *a5,
        const unsigned __int16 *a6,
        int *a7)
{
  int result; // eax
  int CurrentDefault; // eax
  WCHAR *v9; // edi
  int v10; // eax
  CApplicationAssociationRegistration *v11; // ecx
  int v12; // eax
  unsigned __int16 **v13; // [esp+0h] [ebp-1Ch]
  int v14; // [esp+8h] [ebp-14h]
  PCWSTR psz1; // [esp+10h] [ebp-Ch] BYREF
  PCWSTR psz2; // [esp+14h] [ebp-8h] BYREF

  result = -2147024809;
  if ( a3 )
  {
    if ( a6 )
    {
      if ( a7 )
      {
        *a7 = 0;
        result = _GetManifestedAppAssociation(a4, a3, a5, (enum ASSOCIATIONTYPE)a6, (unsigned __int16 *)&psz1, a2, v13);
        if ( result >= 0 )
        {
          CurrentDefault = CApplicationAssociationRegistration::QueryCurrentDefault(
                             this,
                             a3,
                             a4,
                             (enum ASSOCIATIONLEVEL)a5,
                             (unsigned __int16 **)&psz2);
          v9 = (WCHAR *)psz1;
          v14 = CurrentDefault;
          if ( CurrentDefault < 0 )
          {
LABEL_19:
            CoTaskMemFree(v9);
            return v14;
          }
          v10 = -(StrCmpIW(psz1, psz2) != 0);
          *a7 = v10 + 1;
          if ( v10 == -1 )
          {
            if ( a4 )
            {
              if ( a4 != AT_URLPROTOCOL )
              {
                if ( a4 != AT_MIMETYPE || a5 == (const unsigned __int16 *)2 )
                  goto LABEL_18;
                v12 = CApplicationAssociationRegistration::_CompareUsingCLSID(v11, v9, (WCHAR *)psz2, (int *)&psz1);
                goto LABEL_16;
              }
              if ( a5 != (const unsigned __int16 *)2 )
              {
                v12 = CApplicationAssociationRegistration::_CompareUsingShellOpenCommand(this, v9, psz2, (int *)&psz1);
LABEL_16:
                if ( v12 >= 0 )
                  *a7 = (int)psz1;
              }
            }
            else if ( a5 != (const unsigned __int16 *)2 )
            {
              v12 = CApplicationAssociationRegistration::_CompareUsingHandlerExes(
                      (unsigned __int16 **)v11,
                      v9,
                      psz2,
                      (int *)&psz1);
              goto LABEL_16;
            }
          }
LABEL_18:
          CoTaskMemFree((LPVOID)psz2);
          goto LABEL_19;
        }
      }
    }
  }
  return result;
}
