/*
 * XREFs of ?Compact@CRecycleBinBase@@UAGJXZ @ 0x69C530E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Reset@CRecycleBinBaseEnum@@UAGJXZ @ 0x699177F0 (-Reset@CRecycleBinBaseEnum@@UAGJXZ.c)
 *     ?Release@CRecycleBinBase@@UAGKXZ @ 0x6991A7E0 (-Release@CRecycleBinBase@@UAGKXZ.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?SHCreateFileOperation@@YGJPAUHWND__@@KABU_GUID@@PAPAX@Z @ 0x69A602C3 (-SHCreateFileOperation@@YGJPAUHWND__@@KABU_GUID@@PAPAX@Z.c)
 *     ??$SortEx@VCCompareCompactItem@@@?$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UCompactItem@@@@V?$CSimpleArrayStandardCompareHelper@UCompactItem@@@@V?$CSimpleArrayStandardMergeHelper@UCompactItem@@@@@@QAEJABVCCompareCompactItem@@@Z @ 0x69C52E41 (--$SortEx@VCCompareCompactItem@@@-$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@U.c)
 *     ??$_Add@ABUCompactItem@@@?$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UCompactItem@@@@V?$CSimpleArrayStandardCompareHelper@UCompactItem@@@@V?$CSimpleArrayStandardMergeHelper@UCompactItem@@@@@@QAEJABUCompactItem@@PAI@Z @ 0x69C52EA9 (--$_Add@ABUCompactItem@@@-$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UCompactI.c)
 *     ?NextCompactData@CRecycleBinBaseEnum@@QAEJPAUCompactData@@PAU_WIN32_FIND_DATAW@@@Z @ 0x69C5370A (-NextCompactData@CRecycleBinBaseEnum@@QAEJPAUCompactData@@PAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_AddPurgeItem@CRecycleBinBase@@IAEJPBGPAUIFileOperation@@@Z @ 0x69C53E81 (-_AddPurgeItem@CRecycleBinBase@@IAEJPBGPAUIFileOperation@@@Z.c)
 *     ?_CheckAndRefreshSetting@CRecycleBinBase@@IAEXXZ @ 0x69C53EFA (-_CheckAndRefreshSetting@CRecycleBinBase@@IAEXXZ.c)
 *     ?_CheckAndResetNeedToPurge@CRecycleBinBase@@IAEHXZ @ 0x69C53F1A (-_CheckAndResetNeedToPurge@CRecycleBinBase@@IAEHXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UCompactItem@@@@V?$CSimpleArrayStandardCompareHelper@UCompactItem@@@@V?$CSimpleArrayStandardMergeHelper@UCompactItem@@@@@@QAEJII@Z @ 0x69C54194 (-_EnsureCapacity@-$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UCompactItem@@@@V.c)
 *     ?_ShouldCompact@CRecycleBinBase@@IAE_NXZ @ 0x69C54C8F (-_ShouldCompact@CRecycleBinBase@@IAE_NXZ.c)
 */

int __stdcall CRecycleBinBase::Compact(CRecycleBinBase *this)
{
  unsigned int v1; // esi
  signed int v3; // ebx
  int v4; // ecx
  int v5; // ecx
  unsigned __int64 v6; // kr00_8
  _QWORD *v7; // eax
  int v8; // ebx
  const struct _GUID *v9; // [esp+0h] [ebp-4C0h]
  unsigned __int16 *v10; // [esp+4h] [ebp-4BCh]
  signed int v11; // [esp+10h] [ebp-4B0h]
  char v12; // [esp+17h] [ebp-4A9h] BYREF
  struct IFileOperation *v13; // [esp+18h] [ebp-4A8h] BYREF
  struct _WIN32_FIND_DATAW v14; // [esp+1Ch] [ebp-4A4h] BYREF
  _BYTE v15[24]; // [esp+26Ch] [ebp-254h] BYREF
  char v16[520]; // [esp+284h] [ebp-23Ch] BYREF
  HANDLE v17[2]; // [esp+48Ch] [ebp-34h] BYREF
  CRecycleBinBase *v18; // [esp+494h] [ebp-2Ch]
  int v19; // [esp+498h] [ebp-28h]
  int v20; // [esp+49Ch] [ebp-24h]
  LPVOID pv; // [esp+4A0h] [ebp-20h] BYREF
  unsigned int v22; // [esp+4A4h] [ebp-1Ch]
  int v23; // [esp+4A8h] [ebp-18h]
  int v24; // [esp+4ACh] [ebp-14h]
  int v25; // [esp+4BCh] [ebp-4h]

  v1 = 0;
  if ( !*((_DWORD *)this + 7) )
    return -2147467259;
  v3 = 1;
  CRecycleBinBase::_CheckAndRefreshSetting(this);
  if ( CRecycleBinBase::_CheckAndResetNeedToPurge(this) && CRecycleBinBase::_ShouldCompact(this) )
  {
    pv = 0;
    v22 = 0;
    v23 = 0;
    v24 = 0;
    v25 = 0;
    v3 = CTSimpleArray<CompactItem,4294967294,CTPolicyCoTaskMem<CompactItem>,CSimpleArrayStandardCompareHelper<CompactItem>,CSimpleArrayStandardMergeHelper<CompactItem>>::_EnsureCapacity(
           &pv,
           10,
           v4);
    if ( v3 < 0 )
    {
LABEL_28:
      v25 = 2;
      if ( pv )
        CoTaskMemFree(pv);
      return v3;
    }
    v20 = -1;
    v17[0] = &CRecycleBinBaseEnum::`vftable';
    v17[1] = HANDLE_FLAG_INHERIT;
    v18 = this;
    v19 = 64;
    _InterlockedIncrement((volatile signed __int32 *)this + 23);
    LOBYTE(v25) = 1;
    while ( CRecycleBinBaseEnum::NextCompactData((CRecycleBinBaseEnum *)v17, (struct CompactData *)v15, &v14) >= 0 )
    {
      if ( StringCchCopyW(260, v16, v14.cFileName, (unsigned int)v9, v10) >= 0 )
        CTSimpleArray<CompactItem,4294967294,CTPolicyCoTaskMem<CompactItem>,CSimpleArrayStandardCompareHelper<CompactItem>,CSimpleArrayStandardMergeHelper<CompactItem>>::_Add<CompactItem const &>(
          &pv,
          v15,
          v5);
    }
    v3 = CTSimpleArray<CompactItem,4294967294,CTPolicyCoTaskMem<CompactItem>,CSimpleArrayStandardCompareHelper<CompactItem>,CSimpleArrayStandardMergeHelper<CompactItem>>::SortEx<CCompareCompactItem>(
           (int)&pv,
           v3,
           (int)&v12);
    if ( v3 < 0 )
    {
LABEL_26:
      v17[0] = &CRecycleBinBaseEnum::`vftable';
      CRecycleBinBaseEnum::Reset(v17);
      if ( v18 )
        CRecycleBinBase::Release(v18);
      goto LABEL_28;
    }
    v6 = 0LL;
    if ( v22 )
    {
      v7 = (char *)pv + 8;
      while ( HIDWORD(v6) <= *((_DWORD *)this + 13) )
      {
        if ( HIDWORD(v6) < *((_DWORD *)this + 13) || (unsigned int)v6 <= *((_DWORD *)this + 12) )
        {
          v6 += *v7;
          ++v1;
          v7 += 68;
          if ( v1 < v22 )
            continue;
        }
        goto LABEL_17;
      }
    }
    else
    {
LABEL_17:
      if ( v6 <= *((_QWORD *)this + 6) )
      {
LABEL_19:
        v3 = 0;
        if ( v1 < v22 )
        {
          v3 = SHCreateFileOperation(1044, 0, v1, (HWND)HIDWORD(v6), (unsigned int)&v13, v9, (void **)v10);
          v11 = v3;
          if ( v3 >= 0 )
          {
            if ( v1 < v22 )
            {
              v8 = 544 * v1;
              do
              {
                CRecycleBinBase::_AddPurgeItem(this, (const unsigned __int16 *)((char *)pv + v8 + 24), v13);
                ++v1;
                v8 += 544;
              }
              while ( v1 < v22 );
              v3 = v11;
            }
            ((void (__thiscall *)(HRESULT (__stdcall *)(IFileOperation *), struct IFileOperation *))v13->lpVtbl->PerformOperations)(
              v13->lpVtbl->PerformOperations,
              v13);
            ((void (__thiscall *)(ULONG (__stdcall *)(IFileOperation *), struct IFileOperation *))v13->lpVtbl->Release)(
              v13->lpVtbl->Release,
              v13);
          }
        }
        goto LABEL_26;
      }
    }
    --v1;
    goto LABEL_19;
  }
  return v3;
}
