/*
 * XREFs of __aullrem @ 0x699A80E0
 * Callers:
 *     ?_GetTimeRemainingText@CCheckDiskDialog@@AAEJ_KPAGI@Z @ 0x69A6BC9E (-_GetTimeRemainingText@CCheckDiskDialog@@AAEJ_KPAGI@Z.c)
 *     ?SizeThreadProc@CFolderContentsInfo@@QAEXXZ @ 0x69B751DF (-SizeThreadProc@CFolderContentsInfo@@QAEXXZ.c)
 *     ?_UpdateSizeField@CFilePropSheetPage@@IAEXPBU_WIN32_FIND_DATAW@@@Z @ 0x69B81356 (-_UpdateSizeField@CFilePropSheetPage@@IAEXPBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_ProcessAndRecurse@CShellTreeWalker@@AAEJPAU_WIN32_FIND_DATAW@@@Z @ 0x69B8895B (-_ProcessAndRecurse@CShellTreeWalker@@AAEJPAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?GetTimeRemainingText@@YGJ_KPAGI@Z @ 0x69BBFAD7 (-GetTimeRemainingText@@YGJ_KPAGI@Z.c)
 *     ?_HandleFileTooLarge@CFSTransfer@@AAEJXZ @ 0x69C18554 (-_HandleFileTooLarge@CFSTransfer@@AAEJXZ.c)
 *     ?_RoundNextTick@CSlideshowWorker@@AAEKK@Z @ 0x69CF8CB4 (-_RoundNextTick@CSlideshowWorker@@AAEKK@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __stdcall _aullrem(unsigned __int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rtt
  unsigned int v4; // ecx
  unsigned int v5; // ebx
  unsigned __int64 v6; // rax
  bool v7; // cf
  int v8; // ecx
  unsigned __int64 v9; // rax

  if ( HIDWORD(a2) )
  {
    v4 = HIDWORD(a2);
    v5 = a2;
    v6 = a1;
    do
    {
      v7 = v4 & 1;
      v4 >>= 1;
      v5 = (v5 >> 1) | (v7 << 31);
      v6 >>= 1;
    }
    while ( v4 );
    v8 = HIDWORD(a2) * (v6 / v5);
    v9 = (unsigned int)a2 * (unsigned __int64)(unsigned int)(v6 / v5);
    v7 = __CFADD__(v8, HIDWORD(v9));
    HIDWORD(v9) += v8;
    if ( v7 || v9 > a1 )
      v9 -= a2;
    return a1 - v9;
  }
  else
  {
    LODWORD(v2) = a1;
    HIDWORD(v2) = HIDWORD(a1) % (unsigned int)a2;
    return v2 % (unsigned int)a2;
  }
}
