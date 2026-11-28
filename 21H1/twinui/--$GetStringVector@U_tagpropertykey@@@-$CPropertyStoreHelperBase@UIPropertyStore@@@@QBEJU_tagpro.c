/*
 * XREFs of ??$GetStringVector@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAPAPAGPAK@Z @ 0x1032E07C
 * Callers:
 *     ?ProtectFile@CFilePickerController@@AAEJPAUIShellItem@@@Z @ 0x10337A7C (-ProtectFile@CFilePickerController@@AAEJPAUIShellItem@@@Z.c)
 *     ?AddContactServiceInformationToMap@@YGJPAUIPropertyStore@@PAV?$AgileHashMap@PAUHSTRING__@@PAUIInspectable@@U?$DefaultHash@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUIInspectable@@@4567@$0A@@Internal@Collections@Foundation@Windows@@@Z @ 0x103E9D07 (-AddContactServiceInformationToMap@@YGJPAUIPropertyStore@@PAV-$AgileHashMap@PAUHSTRING__@@PAUIIn.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 */

HRESULT __thiscall CPropertyStoreHelperBase<IPropertyStore>::GetStringVector<_tagpropertykey>(
        _DWORD *this,
        char a2,
        int a3,
        int a4,
        int a5,
        int a6,
        PWSTR **pprgsz,
        ULONG *pcElem)
{
  ULONG *v8; // ebx
  PWSTR **v9; // edi
  HRESULT v10; // esi
  PROPVARIANT propvar; // [esp+10h] [ebp-3Ch] BYREF
  _BYTE v13[40]; // [esp+20h] [ebp-2Ch] BYREF
  int v14; // [esp+48h] [ebp-4h]

  v8 = pcElem;
  qmemcpy(v13, &a2, 0x14u);
  v9 = pprgsz;
  propvar.vt = 0;
  *pprgsz = 0;
  *v8 = 0;
  v14 = 0;
  v10 = (*(int (__thiscall **)(_DWORD, _DWORD, _BYTE *, PROPVARIANT *))(*(_DWORD *)*this + 20))(
          *(_DWORD *)(*(_DWORD *)*this + 20),
          *this,
          v13,
          &propvar);
  if ( v10 >= 0 )
    v10 = PropVariantToStringVectorAlloc(&propvar, v9, v8);
  v14 = -1;
  PropVariantClear(&propvar);
  return v10;
}
