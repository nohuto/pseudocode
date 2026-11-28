/*
 * XREFs of ?Detach@PropVariant@wil@@QAE?AUtagPROPVARIANT@@XZ @ 0x69A8569F
 * Callers:
 *     ?ChangeType@PropVariant@wil@@QAEJGPBUtagPROPVARIANT@@@Z @ 0x69A85603 (-ChangeType@PropVariant@wil@@QAEJGPBUtagPROPVARIANT@@@Z.c)
 *     ?GetPropertyFromPidl@Impl@TaskbarPinHelper@@YGJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69C38EA6 (-GetPropertyFromPidl@Impl@TaskbarPinHelper@@YGJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUt.c)
 * Callees:
 *     memcpy_s_1 @ 0x69A8621F (memcpy_s_1.c)
 */

struct tagPROPVARIANT *__thiscall wil::PropVariant::Detach(
        wil::PropVariant *this,
        struct tagPROPVARIANT *__return_ptr retstr)
{
  wil::PropVariant *v2; // edi

  v2 = this;
  memcpy_s_1(this);
  *(_DWORD *)v2 = 0;
  v2 = (wil::PropVariant *)((char *)v2 + 4);
  *(_DWORD *)v2 = 0;
  v2 = (wil::PropVariant *)((char *)v2 + 4);
  *(_DWORD *)v2 = 0;
  *((_DWORD *)v2 + 1) = 0;
  return retstr;
}
