/*
 * XREFs of SHInvokeCommandOnBackgroundThread @ 0x180536418
 * Callers:
 *     ?OnInvokeVerb@CDefView@@UEAAJAEBUtagLCITEM@@PEBG@Z @ 0x18020F9F0 (-OnInvokeVerb@CDefView@@UEAAJAEBUtagLCITEM@@PEBG@Z.c)
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x18021DBC8 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 *     ?_OnMetadataInteractionEvent@CPreviewMetadataInner@@AEAAXPEAVCMetadataElement@@W4REASON@MetadataInteractionEvent@@PEBGH@Z @ 0x18042EE28 (-_OnMetadataInteractionEvent@CPreviewMetadataInner@@AEAAXPEAVCMetadataElement@@W4REASON@Metadata.c)
 *     ?_InvokeVerb@CStatusBarModuleInner@@AEAAXPEBG@Z @ 0x18043EFF0 (-_InvokeVerb@CStatusBarModuleInner@@AEAAXPEBG@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006C45C (ResultFromKnownLastError.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18008F7E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800B486C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z @ 0x180251A5C (-SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z.c)
 *     SHStrDupAsCP @ 0x180537A24 (SHStrDupAsCP.c)
 */

__int64 __fastcall SHInvokeCommandOnBackgroundThread(
        IStream *a1,
        IUnknown *a2,
        IUnknown *a3,
        int a4,
        int a5,
        const WCHAR *lpWideCharStr,
        const WCHAR *a7)
{
  __int64 v11; // rdx
  int Error; // ebx
  __int64 v13; // rcx
  LPSTREAM *v14; // rdi
  int v15; // esi
  unsigned __int64 v16; // r9
  DWORD MessagePos; // eax
  __int64 v19; // [rsp+20h] [rbp-48h]
  LPSTREAM *ppStm[2]; // [rsp+30h] [rbp-38h] BYREF

  Error = CTCoAllocPolicy::Alloc(a1, 1, 0x50uLL, (void **)ppStm);
  if ( Error < 0 )
    return (unsigned int)Error;
  v13 = (__int64)lpWideCharStr;
  v14 = ppStm[0];
  if ( lpWideCharStr )
  {
    v15 = a5;
    Error = SHStrDupAsCP(lpWideCharStr);
  }
  else
  {
    v15 = a5 | 1;
  }
  if ( Error >= 0 )
  {
    if ( a7 )
    {
      v16 = -1LL;
      do
        ++v16;
      while ( a7[v16] );
      Error = _AllocStringWorker<CTCoAllocPolicy>(v13, v11, a7, v16, v19, (char **)v14 + 5);
    }
    if ( Error >= 0 )
    {
      Error = CoMarshalInterThreadInterfaceInStream(&GUID_b63ea76d_1f85_456f_a19c_48159efa858b, a3, v14);
      if ( Error >= 0 )
      {
        if ( a2 )
          Error = CoMarshalInterThreadInterfaceInStream(&GUID_00000000_0000_0000_c000_000000000046, a2, v14 + 1);
        if ( Error >= 0 )
        {
          v14[3] = a1;
          *((_DWORD *)v14 + 8) = a4 | 0x4000100;
          *((_DWORD *)v14 + 9) = v15 | 0x800;
          MessagePos = GetMessagePos();
          *((_DWORD *)v14 + 12) = (__int16)MessagePos;
          *((_DWORD *)v14 + 13) = SHIWORD(MessagePos);
          LODWORD(ppStm[0]) = 0;
          v14[9] = (LPSTREAM)ppStm;
          if ( !SHCreateThread(
                  (LPTHREAD_START_ROUTINE)s_DoInvokeVerb,
                  v14,
                  a2 != 0LL ? 106 : 42,
                  (LPTHREAD_START_ROUTINE)s_DoInvokeVerbSync) )
          {
            Error = ResultFromKnownLastError();
            if ( Error != -2147024809 )
              goto LABEL_19;
            if ( !SHCreateThread(
                    (LPTHREAD_START_ROUTINE)s_DoInvokeVerb,
                    v14,
                    0x28u,
                    (LPTHREAD_START_ROUTINE)s_DoInvokeVerbSync) )
            {
              Error = ResultFromKnownLastError();
LABEL_19:
              if ( Error < 0 )
                goto LABEL_21;
            }
          }
          Error = (int)ppStm[0];
          v14 = 0LL;
        }
      }
    }
  }
LABEL_21:
  if ( v14 )
  {
    SafeReleaseMarshalInterface(v14);
    SafeReleaseMarshalInterface(v14 + 1);
    CoTaskMemFree(v14[2]);
    CoTaskMemFree(v14[5]);
    CoTaskMemFree(v14);
  }
  return (unsigned int)Error;
}
