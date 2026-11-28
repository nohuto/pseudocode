/*
 * XREFs of ??0?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@QAE@ABU01@@Z @ 0x102CA4D8
 * Callers:
 *     ?WorkAreaChanged@ModalWindowExperienceManager@@UAGJKPBUtagRECT@@@Z @ 0x10122F80 (-WorkAreaChanged@ModalWindowExperienceManager@@UAGJKPBUtagRECT@@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

_DWORD *__thiscall std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>(
        _DWORD *this,
        _DWORD *a2)
{
  int v3; // edi
  int v4; // ebx
  std::_Ref_count_base *v5; // ecx
  _DWORD *result; // eax

  *this = *a2;
  this[1] = a2[1];
  this[2] = 0;
  this[3] = 0;
  v3 = a2[3];
  v4 = a2[2];
  if ( v3 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 4));
    v5 = (std::_Ref_count_base *)this[3];
    if ( v5 )
      std::_Ref_count_base::_Decref(v5);
  }
  this[3] = v3;
  result = this;
  this[2] = v4;
  return result;
}
