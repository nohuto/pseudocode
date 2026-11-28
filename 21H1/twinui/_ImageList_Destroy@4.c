/*
 * XREFs of _ImageList_Destroy@4 @ 0x1019CB02
 * Callers:
 *     _CreateBitmapFromIcon@20 @ 0x103CDD37 (_CreateBitmapFromIcon@20.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     __GetProcFromComCtl32@8 @ 0x1019CC1B (__GetProcFromComCtl32@8.c)
 */

BOOL __stdcall ImageList_Destroy(HIMAGELIST himl)
{
  wil::TraceLoggingProvider *v1; // esi

  v1 = dword_1043B95C;
  if ( dword_1043B95C == (wil::TraceLoggingProvider *)-1 )
  {
    _GetProcFromComCtl32(&dword_1043B95C, "ImageList_Destroy");
    v1 = dword_1043B95C;
  }
  if ( v1 )
    return ((int (__thiscall *)(wil::TraceLoggingProvider *, HIMAGELIST))v1)(v1, himl);
  else
    return 0;
}
