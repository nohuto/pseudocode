/*
 * XREFs of _dynamic_initializer_for__g_koreanDecomposition__ @ 0x1009B870
 * Callers:
 *     <none>
 * Callees:
 *     ??0CKoreanDecomposition@@QAE@XZ @ 0x10125889 (--0CKoreanDecomposition@@QAE@XZ.c)
 *     _atexit @ 0x10126737 (_atexit.c)
 */

int __thiscall dynamic_initializer_for__g_koreanDecomposition__(CKoreanDecomposition *this)
{
  CKoreanDecomposition::CKoreanDecomposition(this);
  return atexit(dynamic_atexit_destructor_for__g_koreanDecomposition__);
}
