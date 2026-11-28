/*
 * XREFs of ?CreateInstance@CQueryFocusParams@@SGJPAPAV1@@Z @ 0x69B91C73
 * Callers:
 *     ?QueryWindowFocus@CPreviewHost@@UAGJPAPAUHWND__@@@Z @ 0x69C5A3F0 (-QueryWindowFocus@CPreviewHost@@UAGJPAPAUHWND__@@@Z.c)
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??_GCQueryFocusParams@@AAEPAXI@Z @ 0x69B918A2 (--_GCQueryFocusParams@@AAEPAXI@Z.c)
 */

unsigned int __usercall CQueryFocusParams::CreateInstance@<eax>(CQueryFocusParams **a1@<ecx>, int a2@<edi>)
{
  unsigned int v3; // esi
  HANDLE ProcessHeap; // eax
  CQueryFocusParams *v5; // eax
  CQueryFocusParams *v6; // edi
  HANDLE EventW; // eax
  signed int LastError; // eax
  unsigned int v9; // ecx
  bool v10; // sf
  void *v12; // ecx
  SIZE_T v13; // [esp-8h] [ebp-20h]
  char v14[16]; // [esp+8h] [ebp-10h] BYREF

  v3 = -2147024809;
  if ( a1 && !*a1 )
  {
    HIDWORD(v13) = a2;
    LODWORD(v13) = 20;
    ProcessHeap = GetProcessHeap();
    v5 = (CQueryFocusParams *)HeapAlloc(ProcessHeap, 8u, v13);
    v6 = v5;
    if ( !v5 )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)v14);
      _CxxThrowException(v12, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
    }
    v3 = 0;
    *(_DWORD *)v5 = &CQueryFocusParams::`vftable';
    *((_DWORD *)v5 + 4) = 1;
    *((_DWORD *)v5 + 2) = 0;
    EventW = CreateEventW(0, 0, 0, 0);
    *((_DWORD *)v6 + 3) = EventW;
    if ( EventW )
    {
      *a1 = v6;
    }
    else
    {
      LastError = GetLastError();
      v3 = LastError;
      v10 = LastError < 0;
      if ( LastError > 0 )
      {
        v3 = (unsigned __int16)LastError | 0x80070000;
        v10 = 1;
      }
      if ( !v10 )
        v3 = -2147467259;
      CQueryFocusParams::`scalar deleting destructor'(v6, v9);
    }
  }
  return v3;
}
