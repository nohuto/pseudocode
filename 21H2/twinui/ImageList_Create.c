/*
 * XREFs of ImageList_Create @ 0x18012E234
 * Callers:
 *     CreateBitmapFromIcon @ 0x1803FA5C4 (CreateBitmapFromIcon.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     _GetProcFromComCtl32 @ 0x18012E434 (_GetProcFromComCtl32.c)
 */

HIMAGELIST __stdcall ImageList_Create(int cx, int cy, UINT flags, int cInitial, int cGrow)
{
  HIMAGELIST result; // rax

  result = (HIMAGELIST)qword_1805BB498;
  if ( qword_1805BB498 == -1 )
  {
    GetProcFromComCtl32(&qword_1805BB498, "ImageList_Create");
    result = (HIMAGELIST)qword_1805BB498;
  }
  if ( result )
    return (HIMAGELIST)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))result)(
                         (unsigned int)cx,
                         (unsigned int)cy,
                         33LL);
  return result;
}
