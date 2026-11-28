/*
 * XREFs of ImageList_ReplaceIcon @ 0x18012E2F0
 * Callers:
 *     CreateBitmapFromIcon @ 0x1803FA5C4 (CreateBitmapFromIcon.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     _GetProcFromComCtl32 @ 0x18012E434 (_GetProcFromComCtl32.c)
 */

int __stdcall ImageList_ReplaceIcon(HIMAGELIST himl, int i, HICON hicon)
{
  __int64 (__fastcall *v3)(HIMAGELIST, __int64, HICON); // rax

  v3 = (__int64 (__fastcall *)(HIMAGELIST, __int64, HICON))qword_1805BB488;
  if ( qword_1805BB488 == -1 )
  {
    GetProcFromComCtl32(&qword_1805BB488, "ImageList_ReplaceIcon");
    v3 = (__int64 (__fastcall *)(HIMAGELIST, __int64, HICON))qword_1805BB488;
  }
  if ( v3 )
    return v3(himl, 0xFFFFFFFFLL, hicon);
  else
    return -1;
}
