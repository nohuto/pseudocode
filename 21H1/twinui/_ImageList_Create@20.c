/*
 * XREFs of _ImageList_Create@20 @ 0x1019CAB9
 * Callers:
 *     _CreateBitmapFromIcon@20 @ 0x103CDD37 (_CreateBitmapFromIcon@20.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     __GetProcFromComCtl32@8 @ 0x1019CC1B (__GetProcFromComCtl32@8.c)
 */

HIMAGELIST __stdcall ImageList_Create(int cx, int cy, UINT flags, int cInitial, int cGrow)
{
  int v5; // edx
  int v6; // ecx
  wil::TraceLoggingProvider *v7; // esi
  int v8; // ebx
  int v9; // edi

  v7 = dword_1043B960;
  v8 = v6;
  v9 = v5;
  if ( dword_1043B960 == (wil::TraceLoggingProvider *)-1 )
  {
    _GetProcFromComCtl32(&dword_1043B960, "ImageList_Create");
    v7 = dword_1043B960;
  }
  if ( v7 )
    return (HIMAGELIST)((int (__thiscall *)(wil::TraceLoggingProvider *, int, int, int, int, int))v7)(
                         v7,
                         v8,
                         v9,
                         33,
                         1,
                         1);
  else
    return 0;
}
