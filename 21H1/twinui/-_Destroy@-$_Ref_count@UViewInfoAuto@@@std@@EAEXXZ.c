/*
 * XREFs of ?_Destroy@?$_Ref_count@UViewInfoAuto@@@std@@EAEXXZ @ 0x102D1C00
 * Callers:
 *     <none>
 * Callees:
 *     ??1ViewInfoAuto@@QAE@XZ @ 0x102CB26B (--1ViewInfoAuto@@QAE@XZ.c)
 */

void __thiscall std::_Ref_count<ViewInfoAuto>::_Destroy(ViewInfoAuto **this)
{
  ViewInfoAuto *v1; // esi

  v1 = this[3];
  if ( v1 )
  {
    ViewInfoAuto::~ViewInfoAuto(this[3]);
    operator delete(v1);
  }
}
