/*
 * XREFs of ??$GetStringVector@PBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPAPAPAGPAK@Z @ 0x103DDB7A
 * Callers:
 *     ?DeserializeQuickLink@@YGJPAXPAUQUICK_LINK_INFO_PRIV@@@Z @ 0x103DDC25 (-DeserializeQuickLink@@YGJPAXPAUQUICK_LINK_INFO_PRIV@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

HRESULT __thiscall CPropertyStoreHelperBase<INamedPropertyStore>::GetStringVector<unsigned short const *>(
        _DWORD *this,
        int a2,
        PWSTR **pprgsz,
        ULONG *pcElem)
{
  HRESULT v4; // esi
  PROPVARIANT propvar; // [esp+10h] [ebp-14h] BYREF

  propvar.vt = 0;
  *pprgsz = 0;
  *pcElem = 0;
  v4 = (*(int (__thiscall **)(_DWORD, _DWORD, int, PROPVARIANT *))(*(_DWORD *)*this + 12))(
         *(_DWORD *)(*(_DWORD *)*this + 12),
         *this,
         a2,
         &propvar);
  if ( v4 >= 0 )
    v4 = PropVariantToStringVectorAlloc(&propvar, pprgsz, pcElem);
  PropVariantClear(&propvar);
  return v4;
}
