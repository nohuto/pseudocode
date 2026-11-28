/*
 * XREFs of ?IsPlaceholderPin@TaskbarPinHelper@@YA_NPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1804972A0
 * Callers:
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x180496238 (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedL.c)
 * Callees:
 *     ?GetAsBoolean@PropVariant@wil@@QEBAJPEA_N@Z @ 0x18009373C (-GetAsBoolean@PropVariant@wil@@QEBAJPEA_N@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?GetPropertyFromPidl@Impl@TaskbarPinHelper@@YAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18049535C (-GetPropertyFromPidl@Impl@TaskbarPinHelper@@YAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@P.c)
 */

bool __fastcall TaskbarPinHelper::IsPlaceholderPin(
        TaskbarPinHelper *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        __int64 a3,
        struct tagPROPVARIANT *a4)
{
  bool v4; // bl
  bool v6; // [rsp+20h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-30h] BYREF

  v4 = 0;
  pvar.vt = 0;
  if ( (int)TaskbarPinHelper::Impl::GetPropertyFromPidl(this, a2, (const struct _tagpropertykey *)&pvar, a4) >= 0
    && wil::PropVariant::GetAsBoolean(&pvar, &v6) >= 0 )
  {
    v4 = v6;
  }
  PropVariantClear(&pvar);
  return v4;
}
