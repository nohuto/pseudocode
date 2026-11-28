/*
 * XREFs of ?CreateInstance@CRichPreviewBackgroundThreadData@@SGJPAVCRichPreviewThreadParams@@PAPAV1@@Z @ 0x69C63F53
 * Callers:
 *     ?s_SyncThreadProc@CRichPreviewBackgroundThreadData@@SGKPAX@Z @ 0x69C653A0 (-s_SyncThreadProc@CRichPreviewBackgroundThreadData@@SGKPAX@Z.c)
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?Release@CRichPreviewBackgroundThreadData@@UAGKXZ @ 0x69C64560 (-Release@CRichPreviewBackgroundThreadData@@UAGKXZ.c)
 *     ?_InitializeMessageWindow@CRichPreviewBackgroundThreadData@@AAEJXZ @ 0x69C64B92 (-_InitializeMessageWindow@CRichPreviewBackgroundThreadData@@AAEJXZ.c)
 *     ?_InitializePreviewerWindow@CRichPreviewBackgroundThreadData@@AAEJXZ @ 0x69C64E5F (-_InitializePreviewerWindow@CRichPreviewBackgroundThreadData@@AAEJXZ.c)
 */

int __fastcall CRichPreviewBackgroundThreadData::CreateInstance(_DWORD *a1, volatile signed __int32 **a2)
{
  HANDLE ProcessHeap; // eax
  volatile signed __int32 *v4; // eax
  volatile signed __int32 *v5; // ebx
  int v6; // eax
  _DWORD *v7; // esi
  _DWORD *v8; // edi
  HANDLE EventW; // eax
  signed int v10; // esi
  signed int LastError; // eax
  bool v12; // sf
  void *v14; // ecx
  SIZE_T v15; // [esp-4h] [ebp-28h]
  char v16[16]; // [esp+Ch] [ebp-18h] BYREF
  volatile signed __int32 **v17; // [esp+1Ch] [ebp-8h]
  _DWORD *v18; // [esp+20h] [ebp-4h]

  v17 = a2;
  LODWORD(v15) = 84;
  v18 = a1;
  a1[10] = -2147418113;
  a1[11] = 0;
  a1[13] = 0;
  *a2 = 0;
  ProcessHeap = GetProcessHeap();
  v4 = (volatile signed __int32 *)HeapAlloc(ProcessHeap, 8u, v15);
  v5 = v4;
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v16);
    _CxxThrowException(v14, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *v4 = (volatile signed __int32)&CRichPreviewBackgroundThreadData::`vftable'{for `IPreviewHandlerFrame'};
  *((_DWORD *)v4 + 1) = &CRichPreviewBackgroundThreadData::`vftable'{for `IHlinkFrame'};
  *((_DWORD *)v4 + 2) = &CRichPreviewBackgroundThreadData::`vftable'{for `IServiceProvider'};
  *((_DWORD *)v4 + 8) = 1;
  v6 = a1[1];
  v7 = a1 + 2;
  *((_DWORD *)v5 + 15) = v6;
  *((_DWORD *)v5 + 10) = *v7++;
  *((_DWORD *)v5 + 11) = *v7++;
  *((_DWORD *)v5 + 12) = *v7;
  *((_DWORD *)v5 + 13) = v7[1];
  v8 = v18;
  *((_DWORD *)v5 + 14) = v18[8];
  *((_DWORD *)v5 + 3) = v8[6];
  *((_DWORD *)v5 + 4) = v8[7];
  *((_DWORD *)v5 + 9) = 0;
  *((_DWORD *)v5 + 17) = 0;
  *((_DWORD *)v5 + 16) = 0;
  *((_DWORD *)v5 + 18) = 0;
  EventW = CreateEventW(0, 1, 1, 0);
  *((_DWORD *)v5 + 20) = EventW;
  if ( EventW )
  {
    v10 = CRichPreviewBackgroundThreadData::_InitializePreviewerWindow((CRichPreviewBackgroundThreadData *)v5);
    if ( v10 >= 0 )
    {
      v10 = CRichPreviewBackgroundThreadData::_InitializeMessageWindow((CRichPreviewBackgroundThreadData *)v5);
      if ( v10 >= 0 )
      {
        v8[11] = *((_DWORD *)v5 + 7);
        v8[13] = *((_DWORD *)v5 + 20);
        _InterlockedIncrement(v5 + 8);
        *v17 = v5;
      }
    }
  }
  else
  {
    LastError = GetLastError();
    v10 = LastError;
    v12 = LastError < 0;
    if ( LastError > 0 )
    {
      v10 = (unsigned __int16)LastError | 0x80070000;
      v12 = 1;
    }
    if ( !v12 )
      v10 = -2147467259;
  }
  CRichPreviewBackgroundThreadData::Release((CRichPreviewBackgroundThreadData *)v5);
  v8[10] = v10;
  return v10;
}
