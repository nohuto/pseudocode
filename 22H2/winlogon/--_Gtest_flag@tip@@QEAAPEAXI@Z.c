/*
 * XREFs of ??_Gtest_flag@tip@@QEAAPEAXI@Z @ 0x14003F3C8
 * Callers:
 *     ?clear@?$vector_nothrow@Utest_flag@tip@@@tip@@QEAAXXZ @ 0x1400433E0 (-clear@-$vector_nothrow@Utest_flag@tip@@@tip@@QEAAXXZ.c)
 *     ?reserve@?$vector_nothrow@Utest_flag@tip@@@tip@@QEAA_N_K@Z @ 0x140044BE0 (-reserve@-$vector_nothrow@Utest_flag@tip@@@tip@@QEAA_N_K@Z.c)
 * Callees:
 *     <none>
 */

tip::test_flag *__fastcall tip::test_flag::`scalar deleting destructor'(tip::test_flag *this)
{
  PropVariantClear((PROPVARIANT *)((char *)this + 16));
  return this;
}
