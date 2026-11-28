/*
 * XREFs of ?IsPlaceholderPin@TaskbarPinHelper@@YG_NPBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69C39B5D
 * Callers:
 *     ?InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x699A01AE (-InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedLis.c)
 * Callees:
 *     ?GetAsBoolean@PropVariant@wil@@QBEJPA_N@Z @ 0x698E790B (-GetAsBoolean@PropVariant@wil@@QBEJPA_N@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetPropertyFromPidl@Impl@TaskbarPinHelper@@YGJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69C38EA6 (-GetPropertyFromPidl@Impl@TaskbarPinHelper@@YGJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUt.c)
 */

bool __thiscall TaskbarPinHelper::IsPlaceholderPin(_WORD *ecx0)
{
  bool v1; // bl
  const struct _ITEMIDLIST_RELATIVE *v3; // [esp+0h] [ebp-20h]
  const struct _tagpropertykey *v4; // [esp+4h] [ebp-1Ch] BYREF
  PROPVARIANT pvar; // [esp+8h] [ebp-18h] BYREF

  pvar.vt = 0;
  v1 = TaskbarPinHelper::Impl::GetPropertyFromPidl(
         ecx0,
         (TaskbarPinHelper::Impl *)&pvar,
         v3,
         v4,
         *(struct tagPROPVARIANT **)&pvar.vt) >= 0
    && wil::PropVariant::GetAsBoolean(&pvar, (bool *)&v4 + 3) >= 0
    && HIBYTE(v4);
  PropVariantClear(&pvar);
  return v1;
}
