/*
 * XREFs of ?SuspendChild@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800C6EC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z @ 0x180017B20 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1801E2564 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ??$FindEx@VCMatchSuspendedChild@FileSystemInterruptSource@@@?$CTSimpleFixedArray@V?$CComPtr@VCSuspendedChild@FileSystemInterruptSource@@@ATL@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@VCSuspendedChild@FileSystemInterruptSource@@@ATL@@@@@@QEBAJAEBVCMatchSuspendedChild@FileSystemInterruptSource@@AEBV?$CComPtr@VCSuspendedChild@FileSystemInterruptSource@@@ATL@@PEA_K_K@Z @ 0x18029ED44 (--$FindEx@VCMatchSuspendedChild@FileSystemInterruptSource@@@-$CTSimpleFixedArray@V-$CComPtr@VCSu.c)
 *     ?Create@CSuspendedChild@FileSystemInterruptSource@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@_NPEAPEAV12@@Z @ 0x18029FD34 (-Create@CSuspendedChild@FileSystemInterruptSource@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@_NPEAPEAV12@@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$CComPtr@VCSuspendedChild@FileSystemInterruptSource@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@VCSuspendedChild@FileSystemInterruptSource@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@VCSuspendedChild@FileSystemInterruptSource@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@VCSuspendedChild@FileSystemInterruptSource@@@ATL@@@@@@QEAAJ_K@Z @ 0x1802A1274 (-RemoveAt@-$CTSimpleArray@V-$CComPtr@VCSuspendedChild@FileSystemInterruptSource@@@ATL@@$0PPPPPPP.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall FileSystemInterruptSource::SuspendChild(__int64 a1, char a2, const struct _ITEMIDLIST_ABSOLUTE *a3)
{
  int v5; // edi
  _QWORD *v7; // rbx
  bool v8; // si
  __int64 v9; // rdx
  _QWORD *v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  int v13; // eax
  bool v14; // zf
  int v15; // eax
  __int64 v16; // [rsp+30h] [rbp-30h] BYREF
  const struct _ITEMIDLIST_ABSOLUTE *v17; // [rsp+38h] [rbp-28h] BYREF
  bool v18; // [rsp+40h] [rbp-20h]
  struct FileSystemInterruptSource::CSuspendedChild *v19; // [rsp+48h] [rbp-18h] BYREF

  v5 = 0;
  if ( (a2 & 4) == 0 && *(_BYTE *)(a1 + 84) )
  {
    v7 = (_QWORD *)(a1 + 2304);
    v16 = 0LL;
    v17 = a3;
    v18 = (a2 & 2) != 0;
    v8 = (int)CTSimpleFixedArray<ATL::CComPtr<FileSystemInterruptSource::CSuspendedChild>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<FileSystemInterruptSource::CSuspendedChild>>>::FindEx<FileSystemInterruptSource::CMatchSuspendedChild>(
                a1 + 2304,
                &v17,
                a3,
                &v19) >= 0;
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v16);
    if ( (a2 & 1) != 0 )
    {
      if ( v8 )
      {
        ++*(_DWORD *)(*(_QWORD *)(*v7 + 8LL * (_QWORD)v19) + 16LL);
      }
      else
      {
        v5 = FileSystemInterruptSource::CSuspendedChild::Create(a3, (a2 & 2) != 0, &v19);
        if ( v5 >= 0 )
        {
          ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(&v16, (__int64)v19);
          v5 = 0;
          v9 = v7[1];
          if ( v9 != v7[3]
            || (v5 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                       v7,
                       v9 + 1),
                v5 >= 0) )
          {
            v10 = (_QWORD *)(*v7 + 8 * v7[1]++);
            if ( v10 )
            {
              v11 = v16;
              *v10 = v16;
              if ( v11 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
            }
          }
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v16);
          (*(void (__fastcall **)(struct FileSystemInterruptSource::CSuspendedChild *))(*(_QWORD *)v19 + 16LL))(v19);
        }
      }
    }
    else if ( v8 )
    {
      v12 = *(_QWORD *)(*v7 + 8LL * (_QWORD)v19);
      v13 = *(_DWORD *)(v12 + 16);
      v14 = v13 == 0;
      if ( v13 > 0 )
      {
        v15 = v13 - 1;
        *(_DWORD *)(v12 + 16) = v15;
        v14 = v15 == 0;
      }
      if ( v14 )
        return (unsigned int)CTSimpleArray<ATL::CComPtr<FileSystemInterruptSource::CSuspendedChild>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<FileSystemInterruptSource::CSuspendedChild>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<FileSystemInterruptSource::CSuspendedChild>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<FileSystemInterruptSource::CSuspendedChild>>>::RemoveAt(v7);
    }
    else
    {
      return (unsigned int)-2147418113;
    }
  }
  return (unsigned int)v5;
}
