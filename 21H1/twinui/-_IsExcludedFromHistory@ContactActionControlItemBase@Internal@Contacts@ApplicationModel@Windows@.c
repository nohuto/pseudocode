/*
 * XREFs of ?_IsExcludedFromHistory@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IAE_NPBG@Z @ 0x10222E01
 * Callers:
 *     ?_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IAEXPAUHSTRING__@@@Z @ 0x102226CB (-_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IAEX.c)
 * Callees:
 *     <none>
 */

bool __thiscall Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_IsExcludedFromHistory(
        Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *this,
        const WCHAR *lpString1)
{
  bool result; // al
  unsigned int i; // esi

  result = 0;
  for ( i = 0; i < 2; ++i )
  {
    if ( result )
      break;
    result = CompareStringOrdinal(lpString1, -1, (LPCWCH)off_10024C6C[i], -1, 1) == 2;
  }
  return result;
}
