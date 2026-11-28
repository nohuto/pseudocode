/*
 * XREFs of ?SuspendChild@FileSystemInterruptSource@@UAGJW4SCNSUSPENDFLAGS@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699440A0
 * Callers:
 *     ?SuspendResume@CChangeNotify@@QAEHW4SCNSUSPENDFLAGS@@PBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69941250 (-SuspendResume@CChangeNotify@@QAEHW4SCNSUSPENDFLAGS@@PBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QAE@PAUIOperationStatusTilePriv@@@Z @ 0x698C37B8 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QAE@PAUIOperationStatusTilePriv@@@Z.c)
 *     ?Create@CSuspendedChild@FileSystemInterruptSource@@SGJPBU_ITEMIDLIST_ABSOLUTE@@_NPAPAV12@@Z @ 0x69945229 (-Create@CSuspendedChild@FileSystemInterruptSource@@SGJPBU_ITEMIDLIST_ABSOLUTE@@_NPAPAV12@@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$CComPtr@VCSuspendedChild@FileSystemInterruptSource@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@VCSuspendedChild@FileSystemInterruptSource@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@VCSuspendedChild@FileSystemInterruptSource@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@VCSuspendedChild@FileSystemInterruptSource@@@ATL@@@@@@QAEJI@Z @ 0x699452C8 (-RemoveAt@-$CTSimpleArray@V-$CComPtr@VCSuspendedChild@FileSystemInterruptSource@@@ATL@@$0PPPPPPP.c)
 *     ?Release@?$CTRefBase@VCSuspendedChild@FileSystemInterruptSource@@UIUnknown@@VCTRefBase_NoModuleLifetimePolicy@@@@UAGKXZ @ 0x69945330 (-Release@-$CTRefBase@VCSuspendedChild@FileSystemInterruptSource@@UIUnknown@@VCTRefBase_NoModuleL.c)
 *     ??$_Add@$$QAV?$CComPtr@VCSuspendedChild@FileSystemInterruptSource@@@ATL@@@?$CTSimpleArray@V?$CComPtr@VCSuspendedChild@FileSystemInterruptSource@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@VCSuspendedChild@FileSystemInterruptSource@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@VCSuspendedChild@FileSystemInterruptSource@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@VCSuspendedChild@FileSystemInterruptSource@@@ATL@@@@@@QAEJ$$QAV?$CComPtr@VCSuspendedChild@FileSystemInterruptSource@@@ATL@@PAI@Z @ 0x69960DBB (--$_Add@$$QAV-$CComPtr@VCSuspendedChild@FileSystemInterruptSource@@@ATL@@@-$CTSimpleArray@V-$CCo.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

int __stdcall FileSystemInterruptSource::SuspendChild(int a1, char a2, void *a3)
{
  int v3; // ebx
  int *v4; // esi
  unsigned int v5; // edi
  unsigned int v6; // ecx
  int v7; // eax
  unsigned __int16 *v8; // esi
  int v9; // eax
  _DWORD **v10; // edx
  int v11; // edi
  unsigned __int16 *v12; // ecx
  int v13; // esi
  int v14; // eax
  unsigned __int16 *v15; // edi
  int v16; // eax
  int v17; // ecx
  int v18; // eax
  int v19; // eax
  int v20; // eax
  char v21; // al
  int v22; // ecx
  int v23; // eax
  int (__stdcall *v24)(_DWORD); // esi
  int v25; // edx
  int v26; // eax
  bool v27; // zf
  int v28; // eax
  size_t v30; // [esp-4h] [ebp-58h]
  struct FileSystemInterruptSource::CSuspendedChild **v31; // [esp+4h] [ebp-50h]
  int v32; // [esp+14h] [ebp-40h]
  int v33; // [esp+18h] [ebp-3Ch]
  unsigned int v34; // [esp+1Ch] [ebp-38h]
  _DWORD **v35; // [esp+20h] [ebp-34h]
  int v36; // [esp+24h] [ebp-30h]
  unsigned __int16 *Buf2; // [esp+28h] [ebp-2Ch]
  int *v38; // [esp+2Ch] [ebp-28h] BYREF
  void *Buf1; // [esp+30h] [ebp-24h]
  bool v40; // [esp+37h] [ebp-1Dh]
  void *v41; // [esp+38h] [ebp-1Ch] BYREF
  void *v42; // [esp+3Ch] [ebp-18h] BYREF
  void *v43; // [esp+40h] [ebp-14h] BYREF
  int v44; // [esp+50h] [ebp-4h]

  v3 = 0;
  Buf1 = a3;
  if ( (a2 & 4) == 0 && *(_BYTE *)(a1 + 48) )
  {
    v4 = (int *)(a1 + 2200);
    v38 = (int *)(a1 + 2200);
    v5 = 0;
    v40 = (a2 & 2) != 0;
    v6 = 0;
    v34 = 0;
    if ( *(_DWORD *)(a1 + 2204) )
    {
      while ( 1 )
      {
        v7 = *v4;
        v43 = 0;
        v32 = *(_DWORD *)(v7 + 4 * v6);
        v8 = *(unsigned __int16 **)(v32 + 12);
        Buf2 = v8;
        v9 = STORAGE_SHGetDesktopFolderWorker(&v43);
        v10 = (_DWORD **)v43;
        v11 = v9;
        if ( v9 >= 0 )
        {
          v11 = 0;
          v35 = (_DWORD **)v43;
          v42 = (void *)0x10000000;
          if ( Buf1 != v8 )
          {
            v33 = 0;
            v12 = (unsigned __int16 *)Buf1;
            v13 = 0;
            if ( Buf1 )
            {
              v13 = 2;
              do
              {
                v14 = *v12;
                if ( !(_WORD)v14 )
                  break;
                v13 += v14;
                ++v11;
                v12 = (unsigned __int16 *)((char *)v12 + v14);
              }
              while ( v12 );
              v33 = v11;
            }
            v15 = Buf2;
            v16 = 0;
            v17 = 0;
            if ( Buf2 )
            {
              v17 = 2;
              do
              {
                v18 = *v15;
                if ( !(_WORD)v18 )
                  break;
                v17 += v18;
                ++v3;
                v15 = (unsigned __int16 *)((char *)v15 + v18);
              }
              while ( v15 );
              v36 = v3;
              v3 = 0;
              v16 = v36;
            }
            if ( v33 == v16 && v13 == v17 && (LODWORD(v30) = v13, v19 = memcmp(Buf1, Buf2, v30), v10 = v35, !v19) )
            {
              v11 = 0;
            }
            else
            {
              if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v10)(
                     **v10,
                     v10,
                     &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                     &v41) < 0 )
                v42 = 0;
              else
                (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v41 + 8))(*(_DWORD *)(*(_DWORD *)v41 + 8), v41);
              v20 = ((int (__thiscall *)(_DWORD, _DWORD **, void *, void *, unsigned __int16 *))(*v35)[7])(
                      (*v35)[7],
                      v35,
                      v42,
                      Buf1,
                      Buf2);
              v10 = (_DWORD **)v43;
              v11 = v20;
            }
          }
        }
        if ( v10 )
        {
          v43 = 0;
          ((void (__thiscall *)(_DWORD, _DWORD **))(*v10)[2])((*v10)[2], v10);
        }
        if ( !v11 && ((a2 & 2) != 0) == (*(_BYTE *)(v32 + 16) != 0) )
          break;
        v4 = v38;
        v6 = v34 + 1;
        v34 = v6;
        if ( v6 >= v38[1] )
        {
          v5 = 0;
          goto LABEL_30;
        }
      }
      v5 = v34;
      v21 = 1;
      v4 = v38;
    }
    else
    {
LABEL_30:
      v21 = 0;
    }
    v44 = -1;
    if ( (a2 & 1) != 0 )
    {
      if ( v21 )
      {
        ++*(_DWORD *)(*(_DWORD *)(*v4 + 4 * v5) + 8);
      }
      else
      {
        v3 = FileSystemInterruptSource::CSuspendedChild::Create(
               (const struct _ITEMIDLIST_ABSOLUTE *)&v42,
               SBYTE4(v30),
               v31);
        if ( v3 >= 0 )
        {
          ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(&v38, v42);
          v44 = 1;
          v23 = CTSimpleArray<ATL::CComPtr<FileSystemInterruptSource::CSuspendedChild>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<FileSystemInterruptSource::CSuspendedChild>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<FileSystemInterruptSource::CSuspendedChild>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<FileSystemInterruptSource::CSuspendedChild>>>::_Add<ATL::CComPtr<FileSystemInterruptSource::CSuspendedChild> &&>(
                  v4,
                  &v38,
                  v22);
          v44 = -1;
          v3 = v23;
          ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v38);
          v24 = *(int (__stdcall **)(_DWORD))(*(_DWORD *)v42 + 8);
          if ( v24 == CTRefBase<FileSystemInterruptSource::CSuspendedChild,IUnknown,CTRefBase_NoModuleLifetimePolicy>::Release )
            CTRefBase<FileSystemInterruptSource::CSuspendedChild,IUnknown,CTRefBase_NoModuleLifetimePolicy>::Release(v42);
          else
            ((void (__thiscall *)(_DWORD, void *))v24)(*(_DWORD *)(*(_DWORD *)v42 + 8), v42);
        }
      }
    }
    else if ( v21 )
    {
      v25 = *(_DWORD *)(*v4 + 4 * v5);
      v26 = *(_DWORD *)(v25 + 8);
      v27 = v26 == 0;
      if ( v26 > 0 )
      {
        v28 = v26 - 1;
        *(_DWORD *)(v25 + 8) = v28;
        v27 = v28 == 0;
      }
      if ( v27 )
        return CTSimpleArray<ATL::CComPtr<FileSystemInterruptSource::CSuspendedChild>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<FileSystemInterruptSource::CSuspendedChild>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<FileSystemInterruptSource::CSuspendedChild>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<FileSystemInterruptSource::CSuspendedChild>>>::RemoveAt(v5);
    }
    else
    {
      return -2147418113;
    }
  }
  return v3;
}
