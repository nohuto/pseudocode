/*
 * XREFs of ??$GetFailIfEmpty@PBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPAUtagPROPVARIANT@@@Z @ 0x103227AD
 * Callers:
 *     ??$GetAsBoolean@PBG@?$PropertyStoreHelperBase@UINamedPropertyStore@@@wil@@QBEJPBGPA_N@Z @ 0x103226FF (--$GetAsBoolean@PBG@-$PropertyStoreHelperBase@UINamedPropertyStore@@@wil@@QBEJPBGPA_N@Z.c)
 *     ?IsLibraryLocationOwnedByAnotherMachine@@YGHPAUILocationDescription@@@Z @ 0x10324ED9 (-IsLibraryLocationOwnedByAnotherMachine@@YGHPAUILocationDescription@@@Z.c)
 *     ??$GetString@PBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPAPAG@Z @ 0x103DDB2E (--$GetString@PBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPAPAG@Z.c)
 *     ??$GetUInt32@PBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPAK@Z @ 0x103DDBD6 (--$GetUInt32@PBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPAK@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CPropertyStoreHelperBase<INamedPropertyStore>::GetFailIfEmpty<unsigned short const *>(
        _DWORD *this,
        int a2,
        _WORD *a3)
{
  int result; // eax

  result = (*(int (__thiscall **)(_DWORD, _DWORD, int, _WORD *))(*(_DWORD *)*this + 12))(
             *(_DWORD *)(*(_DWORD *)*this + 12),
             *this,
             a2,
             a3);
  if ( result >= 0 && !*a3 )
    return -2147023728;
  return result;
}
