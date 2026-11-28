/*
 * XREFs of ??_Gtest_flag@tip@@QEAAPEAXI@Z @ 0x18013DAEC
 * Callers:
 *     ?clear@?$vector_nothrow@Utest_flag@tip@@@tip@@QEAAXXZ @ 0x180143C08 (-clear@-$vector_nothrow@Utest_flag@tip@@@tip@@QEAAXXZ.c)
 *     ?reserve@?$vector_nothrow@Utest_flag@tip@@@tip@@QEAA_N_K@Z @ 0x180144D3C (-reserve@-$vector_nothrow@Utest_flag@tip@@@tip@@QEAA_N_K@Z.c)
 * Callees:
 *     <none>
 */

tip::test_flag *__fastcall tip::test_flag::`scalar deleting destructor'(tip::test_flag *this)
{
  PropVariantClear((PROPVARIANT *)((char *)this + 16));
  return this;
}
