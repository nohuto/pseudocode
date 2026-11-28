/*
 * XREFs of ??_Gtest_flag@tip@@QEAAPEAXI@Z @ 0x14003FFE8
 * Callers:
 *     ?clear@?$vector_nothrow@Utest_flag@tip@@@tip@@QEAAXXZ @ 0x140043DAC (-clear@-$vector_nothrow@Utest_flag@tip@@@tip@@QEAAXXZ.c)
 *     ?reserve@?$vector_nothrow@Utest_flag@tip@@@tip@@QEAA_N_K@Z @ 0x140045540 (-reserve@-$vector_nothrow@Utest_flag@tip@@@tip@@QEAA_N_K@Z.c)
 * Callees:
 *     <none>
 */

tip::test_flag *__fastcall tip::test_flag::`scalar deleting destructor'(tip::test_flag *this)
{
  PropVariantClear((PROPVARIANT *)((char *)this + 16));
  return this;
}
