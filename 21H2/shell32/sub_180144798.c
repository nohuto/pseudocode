/*
 * XREFs of sub_180144798 @ 0x180144798
 * Callers:
 *     sub_180143630 @ 0x180143630 (sub_180143630.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18013E7E0 @ 0x18013E7E0 (sub_18013E7E0.c)
 *     sub_18013EB4C @ 0x18013EB4C (sub_18013EB4C.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180143758 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     sub_1801446D8 @ 0x1801446D8 (sub_1801446D8.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_180144798(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rax
  std::_Ref_count_base *v5; // rcx
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF
  std::_Ref_count_base *v7; // [rsp+38h] [rbp-20h]

  sub_18013EB4C(&v6, a2);
  v4 = (__int64)sub_1800B8AC0(0xD0uLL);
  if ( v4 )
    v4 = sub_18013E7E0(v4, (__int64)&v6);
  *(_QWORD *)(a1 + 128) = v4;
  sub_1801446D8(*(_QWORD *)(a1 + 120), v4);
  if ( v7 )
    std::_Ref_count_base::_Decwref(v7);
  v5 = (std::_Ref_count_base *)a2[1];
  if ( v5 )
    std::_Ref_count_base::_Decwref(v5);
}
