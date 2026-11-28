/*
 * XREFs of ImageList_Destroy @ 0x18012E29C
 * Callers:
 *     CreateBitmapFromIcon @ 0x1803FA5C4 (CreateBitmapFromIcon.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x18012E434 (_GetProcFromComCtl32.c)
 */

BOOL __stdcall ImageList_Destroy(HIMAGELIST himl)
{
  __int64 (__fastcall *v1)(HIMAGELIST); // rax

  v1 = (__int64 (__fastcall *)(HIMAGELIST))qword_1805BB490;
  if ( qword_1805BB490 == -1 )
  {
    GetProcFromComCtl32(&qword_1805BB490, "ImageList_Destroy");
    v1 = (__int64 (__fastcall *)(HIMAGELIST))qword_1805BB490;
  }
  if ( v1 )
    LODWORD(v1) = v1(himl);
  return (int)v1;
}
