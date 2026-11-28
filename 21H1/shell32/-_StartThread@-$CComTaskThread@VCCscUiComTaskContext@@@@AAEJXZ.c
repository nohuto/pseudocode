/*
 * XREFs of ?_StartThread@?$CComTaskThread@VCCscUiComTaskContext@@@@AAEJXZ @ 0x69A630D9
 * Callers:
 *     ?DoTask@?$CComTaskThread@VCCscUiComTaskContext@@@@QAEJPAV?$CComTask@VCCscUiComTaskContext@@@@@Z @ 0x69A5D03A (-DoTask@-$CComTaskThread@VCCscUiComTaskContext@@@@QAEJPAV-$CComTask@VCCscUiComTaskContext@@@@@Z.c)
 * Callees:
 *     ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QAEKXZ @ 0x69A600AB (-Release@-$CComTaskThread@VCCscUiComTaskContext@@@@QAEKXZ.c)
 *     ?_CloseEvents@?$CComTaskThread@VCCscComTaskContext@@@@AAEXXZ @ 0x69A60BE5 (-_CloseEvents@-$CComTaskThread@VCCscComTaskContext@@@@AAEXXZ.c)
 *     ?_CreateEvents@?$CComTaskThread@VCCscComTaskContext@@@@AAEJXZ @ 0x69A60D45 (-_CreateEvents@-$CComTaskThread@VCCscComTaskContext@@@@AAEJXZ.c)
 */

int __thiscall CComTaskThread<CCscUiComTaskContext>::_StartThread(int this)
{
  int Events; // edi
  HANDLE *v3; // ebx

  Events = CComTaskThread<CCscComTaskContext>::_CreateEvents(this);
  if ( Events >= 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)this);
    v3 = (HANDLE *)(this + 48);
    if ( !SHCreateThreadWithHandle(
            CComTaskThread<CCscComTaskContext>::_ThreadProc,
            (void *)this,
            0x10u,
            0,
            (HANDLE *)(this + 48)) )
    {
      CComTaskThread<CCscUiComTaskContext>::Release((volatile signed __int32 *)this);
LABEL_4:
      Events = -2147467259;
LABEL_8:
      CComTaskThread<CCscComTaskContext>::_CloseEvents((HANDLE *)this);
      return Events;
    }
    if ( WaitForSingleObject(*(HANDLE *)(this + 36), 0xFFFFFFFF) )
      goto LABEL_4;
    Events = *(_DWORD *)(this + 60);
    if ( Events < 0 )
    {
      CloseHandle(*v3);
      *v3 = 0;
      goto LABEL_8;
    }
  }
  return Events;
}
