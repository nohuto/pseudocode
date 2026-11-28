/*
 * XREFs of _wil::cloud_store::cloud_store_::_1_::dtor$3 @ 0x1800C7909
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ @ 0x180150994 (--1-$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ.c)
 */

__int64 __fastcall wil::cloud_store::cloud_store_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 152) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 152) &= ~1u;
    return std::shared_ptr<ViewInfoAuto>::~shared_ptr<ViewInfoAuto>(a2 + 80);
  }
  return result;
}
