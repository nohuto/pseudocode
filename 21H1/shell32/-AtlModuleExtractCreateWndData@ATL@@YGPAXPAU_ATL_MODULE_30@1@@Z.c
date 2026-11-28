/*
 * XREFs of ?AtlModuleExtractCreateWndData@ATL@@YGPAXPAU_ATL_MODULE_30@1@@Z @ 0x69C7E4E8
 * Callers:
 *     ?StartWindowProc@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@SGJPAUHWND__@@IIJ@Z @ 0x69C82150 (-StartWindowProc@-$CWindowImplBaseT@VCWindow@ATL@@V-$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@SGJPAUHW.c)
 * Callees:
 *     <none>
 */

int __cdecl ATL::AtlModuleExtractCreateWndData()
{
  int v0; // edi
  _DWORD *SpinCount_high; // esi
  DWORD CurrentThreadId; // edx
  _DWORD *v3; // ecx
  int v4; // eax

  v0 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)&Buf1.SpinCount);
  SpinCount_high = (_DWORD *)HIDWORD(stru_69D4538C.SpinCount);
  if ( HIDWORD(stru_69D4538C.SpinCount) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v3 = 0;
    while ( 1 )
    {
      v4 = SpinCount_high[2];
      if ( SpinCount_high[1] == CurrentThreadId )
        break;
      v3 = SpinCount_high;
      SpinCount_high = (_DWORD *)SpinCount_high[2];
      if ( !v4 )
        goto LABEL_10;
    }
    if ( v3 )
      v3[2] = v4;
    else
      HIDWORD(stru_69D4538C.SpinCount) = SpinCount_high[2];
    v0 = *SpinCount_high;
  }
LABEL_10:
  LeaveCriticalSection((LPCRITICAL_SECTION)&Buf1.SpinCount);
  return v0;
}
