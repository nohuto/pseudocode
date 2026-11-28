/*
 * XREFs of ?_Tidy@?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@IAEXXZ @ 0x100A19EA
 * Callers:
 *     ?OnIdleStateChanged@ModalWindowExperienceManager@@UAGJH@Z @ 0x100A2350 (-OnIdleStateChanged@ModalWindowExperienceManager@@UAGJH@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 */

int __thiscall std::vector<std::shared_ptr<ViewInfoAuto>>::_Tidy(_DWORD *this)
{
  _DWORD *v2; // esi
  _DWORD *v3; // ebx
  std::_Ref_count_base *v4; // ecx
  int result; // eax

  v2 = (_DWORD *)*this;
  if ( *this )
  {
    v3 = (_DWORD *)this[1];
    if ( v2 != v3 )
    {
      do
      {
        v4 = (std::_Ref_count_base *)v2[1];
        if ( v4 )
          std::_Ref_count_base::_Decref(v4);
        v2 += 2;
      }
      while ( v2 != v3 );
      v2 = (_DWORD *)*this;
    }
    operator delete(v2);
    result = 0;
    *this = 0;
    this[1] = 0;
    this[2] = 0;
  }
  return result;
}
