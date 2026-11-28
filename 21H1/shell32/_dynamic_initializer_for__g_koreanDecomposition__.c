/*
 * XREFs of _dynamic_initializer_for__g_koreanDecomposition__ @ 0x698A3D70
 * Callers:
 *     <none>
 * Callees:
 *     ??0CKoreanDecomposition@@QAE@XZ @ 0x6997B70B (--0CKoreanDecomposition@@QAE@XZ.c)
 *     _atexit @ 0x6997C4C5 (_atexit.c)
 */

int __thiscall dynamic_initializer_for__g_koreanDecomposition__(CKoreanDecomposition *this)
{
  CKoreanDecomposition::CKoreanDecomposition(this);
  return atexit(dynamic_atexit_destructor_for__g_koreanDecomposition__);
}
