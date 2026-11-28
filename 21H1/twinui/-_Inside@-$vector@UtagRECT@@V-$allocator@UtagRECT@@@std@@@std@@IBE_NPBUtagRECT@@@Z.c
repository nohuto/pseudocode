/*
 * XREFs of ?_Inside@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@IBE_NPBUtagRECT@@@Z @ 0x10119509
 * Callers:
 *     _lambda_7e4a89f1503c2d09a2daf284783c7d44_::operator() @ 0x1011937D (_lambda_7e4a89f1503c2d09a2daf284783c7d44_--operator().c)
 *     ?push_back@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@QAEX$$QAUtagRECT@@@Z @ 0x102FBC96 (-push_back@-$vector@UtagRECT@@V-$allocator@UtagRECT@@@std@@@std@@QAEX$$QAUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

bool __thiscall std::vector<tagRECT>::_Inside(unsigned int *this, unsigned int a2)
{
  return a2 < this[1] && *this <= a2;
}
