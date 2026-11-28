/*
 * XREFs of sub_180585A60 @ 0x180585A60
 * Callers:
 *     sub_180585A90 @ 0x180585A90 (sub_180585A90.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180585A60(_QWORD *a1)
{
  std::exception *v1; // rcx

  *a1 = off_1805F6250;
  a1[1] = off_1805F6230;
  v1 = (std::exception *)(a1 + 2);
  *(_QWORD *)v1 = off_1805F6200;
  std::exception::~exception(v1);
}
