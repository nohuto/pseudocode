/*
 * XREFs of ??1?$shared_ptr@D@boost@@QEAA@XZ @ 0x1800DBDD8
 * Callers:
 *     _sfl::allocate_array_char_std::allocator_char____::_1_::dtor$1 @ 0x1800D8192 (_sfl--allocate_array_char_std--allocator_char____--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall boost::shared_ptr<char>::~shared_ptr<char>(__int64 a1)
{
  boost::detail::shared_count::~shared_count((boost::detail::shared_count *)(a1 + 8));
}
