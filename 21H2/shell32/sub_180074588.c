/*
 * XREFs of sub_180074588 @ 0x180074588
 * Callers:
 *     sub_180073FA0 @ 0x180073FA0 (sub_180073FA0.c)
 *     sub_180122248 @ 0x180122248 (sub_180122248.c)
 *     sub_1803622D0 @ 0x1803622D0 (sub_1803622D0.c)
 *     sub_1803F974C @ 0x1803F974C (sub_1803F974C.c)
 *     sub_180442430 @ 0x180442430 (sub_180442430.c)
 *     SHShowManageLibraryUI_0 @ 0x180447D68 (SHShowManageLibraryUI_0.c)
 *     sub_1804C4014 @ 0x1804C4014 (sub_1804C4014.c)
 * Callees:
 *     sub_180074604 @ 0x180074604 (sub_180074604.c)
 *     sub_180077248 @ 0x180077248 (sub_180077248.c)
 *     sub_18010AD84 @ 0x18010AD84 (sub_18010AD84.c)
 */

__int64 sub_180074588()
{
  int v0; // ebx
  int v1; // eax

  v0 = 0;
  AcquireSRWLockExclusive(&stru_1807046B8);
  v1 = dword_180702C48;
  if ( dword_180702C48 || byte_180702C60 )
  {
LABEL_6:
    dword_180702C48 = v1 + 1;
    goto LABEL_7;
  }
  v0 = sub_180077248();
  if ( v0 >= 0 )
  {
    v0 = sub_180074604();
    if ( v0 < 0 )
    {
      sub_18010AD84();
      goto LABEL_7;
    }
    v1 = dword_180702C48;
    goto LABEL_6;
  }
LABEL_7:
  ReleaseSRWLockExclusive(&stru_1807046B8);
  return (unsigned int)v0;
}
