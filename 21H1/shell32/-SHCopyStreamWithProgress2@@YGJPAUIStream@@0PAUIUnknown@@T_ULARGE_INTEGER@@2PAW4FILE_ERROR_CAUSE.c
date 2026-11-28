/*
 * XREFs of ?SHCopyStreamWithProgress2@@YGJPAUIStream@@0PAUIUnknown@@T_ULARGE_INTEGER@@2PAW4FILE_ERROR_CAUSE_ITEM@@@Z @ 0x69C3C8DB
 * Callers:
 *     ?_DownloadUsingStreams@CLocalCopyHelper@@IAEJW4LCFLAGS@@PAUIBindCtx@@PAUIFileOperationProgressSink@@@Z @ 0x69B34734 (-_DownloadUsingStreams@CLocalCopyHelper@@IAEJW4LCFLAGS@@PAUIBindCtx@@PAUIFileOperationProgressSi.c)
 *     _DataObj_SaveToFile@20 @ 0x69C0710A (_DataObj_SaveToFile@20.c)
 *     ?CopyRemainderOfStreamToFile@@YGJPAUIStream@@PBG_K@Z @ 0x69C078ED (-CopyRemainderOfStreamToFile@@YGJPAUIStream@@PBG_K@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z @ 0x6996D2C6 (-DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_CopyStreamUpdateProgress@@YGJPAUIProgressDialog@@PAUITransferAdviseSink@@PAUIFileOperationProgressSink@@_K33@Z @ 0x69C3CB8B (-_CopyStreamUpdateProgress@@YGJPAUIProgressDialog@@PAUITransferAdviseSink@@PAUIFileOperationProg.c)
 */

HRESULT __userpurge SHCopyStreamWithProgress2@<eax>(
        int a1@<edx>,
        IStream *a2@<ecx>,
        struct IStream *a3,
        struct IStream *a4,
        struct IUnknown *a5,
        union _ULARGE_INTEGER a6,
        union _ULARGE_INTEGER a7,
        enum FILE_ERROR_CAUSE_ITEM *a8)
{
  DWORD v8; // edx
  HRESULT updated; // edi
  DWORD LowPart; // esi
  DWORD v11; // eax
  char v12; // cl
  struct ITransferAdviseSink *v13; // ebx
  DWORD v14; // ecx
  unsigned int v15; // edx
  struct IFileOperationProgressSink *v16; // esi
  unsigned int v18; // [esp+0h] [ebp-64h]
  unsigned __int64 v19; // [esp+0h] [ebp-64h]
  void **v20; // [esp+4h] [ebp-60h]
  int v21; // [esp+10h] [ebp-54h]
  unsigned int i; // [esp+1Ch] [ebp-48h]
  struct IFileOperationProgressSink *v25; // [esp+24h] [ebp-40h]
  char v26; // [esp+2Bh] [ebp-39h]
  unsigned int v27; // [esp+2Ch] [ebp-38h] BYREF
  DWORD pcbData; // [esp+30h] [ebp-34h] BYREF
  void *v29; // [esp+34h] [ebp-30h] BYREF
  struct IProgressDialog *v30; // [esp+38h] [ebp-2Ch] BYREF
  unsigned int v31; // [esp+3Ch] [ebp-28h] BYREF
  DWORD pvData; // [esp+40h] [ebp-24h] BYREF
  DWORD v33; // [esp+44h] [ebp-20h] BYREF
  ULARGE_INTEGER pui; // [esp+48h] [ebp-1Ch] BYREF
  int v35[4]; // [esp+50h] [ebp-14h] BYREF
  int v36; // [esp+60h] [ebp-4h]

  v8 = (DWORD)a5;
  updated = 0;
  LowPart = a6.LowPart;
  v35[0] = a6.LowPart;
  pui.QuadPart = __PAIR64__(a6.LowPart, (unsigned int)a5);
  if ( !__PAIR64__(a6.LowPart, (unsigned int)a5) )
  {
    updated = IStream_Size(a2, &pui);
    if ( updated < 0 )
      return updated;
    LowPart = pui.HighPart;
    v35[0] = pui.HighPart;
    v8 = pui.LowPart;
  }
  if ( LowPart | v8 )
  {
    v21 = (*(int (__thiscall **)(_DWORD, int, DWORD, int))(*(_DWORD *)a1 + 24))(
            *(_DWORD *)(*(_DWORD *)a1 + 24),
            a1,
            v8,
            v35[0]);
    pcbData = 4;
    if ( RegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
           L"CopyBufferSize",
           0x18u,
           0,
           &pvData,
           &pcbData)
      || (v11 = pvData, pvData < 0x2000)
      || pvData > 0x100000 )
    {
      v11 = 0x40000;
      pvData = 0x40000;
    }
    if ( pui.QuadPart < v11 )
    {
      v11 = pui.LowPart;
      pvData = pui.LowPart;
    }
    v31 = 0;
    v36 = 0;
    updated = CTLocalAllocPolicy::Alloc(64, (void *)v11, &v31, v18, v20);
    if ( updated >= 0 )
    {
      v35[0] = 0;
      v29 = 0;
      v30 = 0;
      LOBYTE(v36) = 3;
      if ( a3
        && ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IStream *, GUID *, int *))a3->QueryInterface)(
             a3->QueryInterface,
             a3,
             &_GUID_d594d0d8_8da7_457b_b3b4_ce5dbaac0b88,
             v35) < 0
        && ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IStream *, GUID *, void **))a3->QueryInterface)(
             a3->QueryInterface,
             a3,
             &_GUID_ebbc7c04_315e_11d2_b62f_006097df5bd4,
             &v29) < 0 )
      {
        ((void (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IStream *, GUID *, struct IProgressDialog **))a3->QueryInterface)(
          a3->QueryInterface,
          a3,
          &_GUID_04b0f1a7_9490_44bc_96e1_4296a31252e2,
          &v30);
      }
      v12 = 0;
      v13 = 0;
      v26 = 0;
      v25 = 0;
      do
      {
        if ( v12 )
          break;
        updated = ((int (__thiscall *)(HRESULT (__cdecl *)(ISequentialStream *__hidden, void *, ULONG, ULONG *), IStream *, unsigned int, DWORD, DWORD *))a2->Read)(
                    a2->Read,
                    a2,
                    v31,
                    pvData,
                    &v33);
        if ( updated < 0 )
          goto LABEL_34;
        v14 = v33;
        if ( v33 )
        {
          if ( __PAIR64__((unsigned int)v25, (unsigned int)v13) + v33 > pui.QuadPart )
          {
            v14 = pui.LowPart - (_DWORD)v13;
            v33 = pui.LowPart - (_DWORD)v13;
          }
          v15 = v31;
          for ( i = v31; v14; v15 = i )
          {
            updated = (*(int (__thiscall **)(_DWORD, int, unsigned int, DWORD, unsigned int *))(*(_DWORD *)a1 + 16))(
                        *(_DWORD *)(*(_DWORD *)a1 + 16),
                        a1,
                        v15,
                        v14,
                        &v27);
            if ( updated < 0 )
              goto LABEL_34;
            i += v27;
            v33 -= v27;
            v16 = (struct IFileOperationProgressSink *)((unsigned int)((unsigned int)v13
                                                                     + __PAIR64__((unsigned int)v25, v27)) >> 32);
            v13 = (struct ITransferAdviseSink *)((char *)v13 + v27);
            v25 = v16;
            updated = _CopyStreamUpdateProgress(v30, v13, v16, pui.QuadPart, __PAIR64__(a7.LowPart, a6.HighPart), v19);
            if ( updated < 0 )
              break;
            v14 = v33;
          }
          v12 = v26;
        }
        else
        {
          v12 = 1;
          v26 = 1;
        }
      }
      while ( updated >= 0 );
      if ( updated >= 0 )
      {
        updated = (*(int (__thiscall **)(_DWORD, int, struct ITransferAdviseSink *, struct IFileOperationProgressSink *))(*(_DWORD *)a1 + 24))(
                    *(_DWORD *)(*(_DWORD *)a1 + 24),
                    a1,
                    v13,
                    v25);
        if ( updated < 0 && v21 < 0 )
          updated = 0;
      }
LABEL_34:
      LOBYTE(v36) = 4;
      if ( v30 )
        ((void (__thiscall *)(HRESULT (__stdcall *)(IProgressDialog *, PCWSTR), struct IProgressDialog *))v30->lpVtbl->SetTitle)(
          v30->lpVtbl->SetTitle,
          v30);
      LOBYTE(v36) = 5;
      if ( v29 )
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v29 + 8))(*(_DWORD *)(*(_DWORD *)v29 + 8), v29);
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(v35);
    }
    v36 = 6;
    CTContainer_PolicyLocalMem::DestroyMem((void *)v31);
  }
  return updated;
}
