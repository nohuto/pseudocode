/*
 * XREFs of _ImageList_ReplaceIcon@12 @ 0x1019CB42
 * Callers:
 *     _CreateBitmapFromIcon@20 @ 0x103CDD37 (_CreateBitmapFromIcon@20.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     __GetProcFromComCtl32@8 @ 0x1019CC1B (__GetProcFromComCtl32@8.c)
 */

int __stdcall ImageList_ReplaceIcon(HIMAGELIST himl, int i, HICON hicon)
{
  int v3; // ecx
  wil::TraceLoggingProvider *v4; // esi
  int v5; // edi

  v4 = dword_1043B958;
  v5 = v3;
  if ( dword_1043B958 == (wil::TraceLoggingProvider *)-1 )
  {
    _GetProcFromComCtl32(&dword_1043B958, "ImageList_ReplaceIcon");
    v4 = dword_1043B958;
  }
  if ( v4 )
    return ((int (__thiscall *)(wil::TraceLoggingProvider *, int, int, HIMAGELIST))v4)(v4, v5, -1, himl);
  else
    return -1;
}
