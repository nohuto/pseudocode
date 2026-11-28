/*
 * XREFs of sub_18013FFD0 @ 0x18013FFD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18013F50C @ 0x18013F50C (sub_18013F50C.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180143758 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 */

_QWORD *__fastcall sub_18013FFD0(_QWORD *lpMem, char a2)
{
  std::_Ref_count_base *v4; // rcx

  v4 = (std::_Ref_count_base *)lpMem[25];
  if ( v4 )
    std::_Ref_count_base::_Decwref(v4);
  sub_18013F50C((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
