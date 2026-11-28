/*
 * XREFs of _SHInvokeCommandOnBackgroundThread@28 @ 0x69CB77F5
 * Callers:
 *     ?OnInvokeVerb@CDefView@@UAGJABUtagLCITEM@@PBG@Z @ 0x69A43600 (-OnInvokeVerb@CDefView@@UAGJABUtagLCITEM@@PBG@Z.c)
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AAEJPBDI@Z @ 0x69A4E420 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AAEJPBDI@Z.c)
 *     ?_OnMetadataInteractionEvent@CPreviewMetadataInner@@AAEXPAVCMetadataElement@@W4REASON@MetadataInteractionEvent@@PBGH@Z @ 0x69BEC519 (-_OnMetadataInteractionEvent@CPreviewMetadataInner@@AAEXPAVCMetadataElement@@W4REASON@MetadataIn.c)
 *     ?_InvokeVerb@CStatusBarModuleInner@@AAEXPBG@Z @ 0x69BF75A6 (-_InvokeVerb@CStatusBarModuleInner@@AAEXPBG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x6991C544 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?SafeReleaseMarshalInterface@@YGXPAPAUIStream@@@Z @ 0x69A76E22 (-SafeReleaseMarshalInterface@@YGXPAPAUIStream@@@Z.c)
 *     _SHStrDupAsCP@12 @ 0x69CB8784 (_SHStrDupAsCP@12.c)
 */

int __userpurge SHInvokeCommandOnBackgroundThread@<eax>(
        IUnknown *a1@<edx>,
        IStream *a2@<ecx>,
        int a3@<esi>,
        IUnknown *pUnk,
        int a5,
        int a6,
        const WCHAR *lpWideCharStr,
        const WCHAR *a8)
{
  int v9; // esi
  LPSTREAM *v10; // edi
  int v11; // eax
  const WCHAR *v12; // ecx
  __int16 v13; // ax
  DWORD MessagePos; // eax
  signed int LastError; // eax
  bool v16; // sf
  signed int v17; // eax
  bool v18; // sf
  SIZE_T v20; // [esp-8h] [ebp-1Ch]
  unsigned int v21; // [esp+0h] [ebp-14h]
  void **v22; // [esp+4h] [ebp-10h]
  LPSTREAM *ppStm; // [esp+Ch] [ebp-8h] BYREF
  int v25; // [esp+10h] [ebp-4h]

  HIDWORD(v20) = &ppStm;
  LODWORD(v20) = 48;
  v9 = CTCoAllocPolicy::Alloc((IMalloc *)1, a3, v20, v21, v22);
  if ( v9 < 0 )
    return v9;
  v10 = ppStm;
  if ( lpWideCharStr )
  {
    v9 = SHStrDupAsCP(lpWideCharStr, (int)(ppStm + 2));
    v11 = a6;
  }
  else
  {
    v11 = a6 | 1;
  }
  v25 = v11;
  if ( v9 >= 0 )
  {
    ppStm = 0;
    if ( a8 )
    {
      v12 = a8;
      do
        v13 = *v12++;
      while ( v13 != (_WORD)ppStm );
      v9 = _AllocStringWorker<CTCoAllocPolicy>(a8, v12 - (a8 + 1), v12 - (a8 + 1), (char **)v10 + 6);
    }
    if ( v9 >= 0 )
    {
      v9 = CoMarshalInterThreadInterfaceInStream(&_GUID_b63ea76d_1f85_456f_a19c_48159efa858b, pUnk, v10);
      if ( v9 >= 0 )
      {
        if ( a1 )
          v9 = CoMarshalInterThreadInterfaceInStream(&_GUID_00000000_0000_0000_c000_000000000046, a1, v10 + 1);
        if ( v9 >= 0 )
        {
          v10[3] = a2;
          v10[4] = (LPSTREAM)(a5 | 0x4000100);
          v10[5] = (LPSTREAM)(v25 | 0x800);
          MessagePos = GetMessagePos();
          v10[8] = (LPSTREAM)SHIWORD(MessagePos);
          v10[7] = (LPSTREAM)(__int16)MessagePos;
          ppStm = 0;
          v10[11] = (LPSTREAM)&ppStm;
          if ( !SHCreateThread(
                  (LPTHREAD_START_ROUTINE)s_DoInvokeVerb,
                  v10,
                  a1 != 0 ? 106 : 42,
                  (LPTHREAD_START_ROUTINE)s_DoInvokeVerbSync) )
          {
            LastError = GetLastError();
            v9 = LastError;
            v16 = LastError < 0;
            if ( LastError > 0 )
            {
              v9 = (unsigned __int16)LastError | 0x80070000;
              v16 = 1;
            }
            if ( !v16 )
              goto LABEL_19;
            if ( v9 != -2147024809 )
            {
LABEL_25:
              if ( v9 < 0 )
                goto LABEL_27;
              goto LABEL_26;
            }
            if ( !SHCreateThread(
                    (LPTHREAD_START_ROUTINE)s_DoInvokeVerb,
                    v10,
                    0x28u,
                    (LPTHREAD_START_ROUTINE)s_DoInvokeVerbSync) )
            {
              v17 = GetLastError();
              v9 = v17;
              v18 = v17 < 0;
              if ( v17 > 0 )
              {
                v9 = (unsigned __int16)v17 | 0x80070000;
                v18 = 1;
              }
              if ( !v18 )
              {
LABEL_19:
                v9 = -2147467259;
                goto LABEL_27;
              }
              goto LABEL_25;
            }
          }
LABEL_26:
          v9 = (int)ppStm;
          v10 = 0;
        }
      }
    }
  }
LABEL_27:
  if ( v10 )
  {
    SafeReleaseMarshalInterface(v10);
    SafeReleaseMarshalInterface(v10 + 1);
    CoTaskMemFree(v10[2]);
    CoTaskMemFree(v10[6]);
    CoTaskMemFree(v10);
  }
  return v9;
}
