/*
 * XREFs of sub_18010AD10 @ 0x18010AD10
 * Callers:
 *     sub_180073FA0 @ 0x180073FA0 (sub_180073FA0.c)
 *     sub_18010ABE0 @ 0x18010ABE0 (sub_18010ABE0.c)
 *     sub_180122074 @ 0x180122074 (sub_180122074.c)
 *     sub_180122248 @ 0x180122248 (sub_180122248.c)
 *     sub_1803622D0 @ 0x1803622D0 (sub_1803622D0.c)
 *     sub_1803F98BC @ 0x1803F98BC (sub_1803F98BC.c)
 *     sub_180442430 @ 0x180442430 (sub_180442430.c)
 *     SHShowManageLibraryUI_0 @ 0x180447D68 (SHShowManageLibraryUI_0.c)
 *     sub_1804C4014 @ 0x1804C4014 (sub_1804C4014.c)
 * Callees:
 *     sub_18010AD5C @ 0x18010AD5C (sub_18010AD5C.c)
 */

void sub_18010AD10()
{
  AcquireSRWLockExclusive(&stru_1807046B8);
  if ( dword_180702C48 )
  {
    --dword_180702C48;
    sub_18010AD5C();
  }
  ReleaseSRWLockExclusive(&stru_1807046B8);
}
