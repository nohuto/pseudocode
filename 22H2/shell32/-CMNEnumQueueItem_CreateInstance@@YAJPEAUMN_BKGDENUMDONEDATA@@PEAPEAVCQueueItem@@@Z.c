/*
 * XREFs of ?CMNEnumQueueItem_CreateInstance@@YAJPEAUMN_BKGDENUMDONEDATA@@PEAPEAVCQueueItem@@@Z @ 0x18057545C
 * Callers:
 *     ?InternalResumeRT@CMNEnumTask@@UEAAJXZ @ 0x180575800 (-InternalResumeRT@CMNEnumTask@@UEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMNEnumQueueItem_CreateInstance(__int64 **a1, struct CQueueItem **a2)
{
  unsigned int v2; // edi
  _OWORD *v5; // rax
  _OWORD *v6; // rbx
  __int64 *v7; // rax
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rax

  v2 = 0;
  *a2 = 0LL;
  v5 = operator new(0x28uLL);
  v6 = v5;
  if ( v5 )
  {
    *v5 = 0LL;
    v5[1] = 0LL;
    *((_QWORD *)v5 + 4) = 0LL;
    *(_QWORD *)v5 = &CMNEnumQueueItem::`vftable'{for `IQueueItem2'};
    *((_QWORD *)v5 + 1) = &CMNEnumQueueItem::`vftable'{for `IQueryContinue'};
    *((_BYTE *)v5 + 16) = 1;
    *((_DWORD *)v5 + 5) = 1;
    *((_QWORD *)v5 + 3) = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    if ( a1 )
    {
      v7 = *a1;
      if ( *a1 )
      {
        v8 = *v7;
        *v7 = 0LL;
      }
      else
      {
        v8 = 0LL;
      }
      v9 = *((_DWORD *)a1 + 2);
      *((_QWORD *)v6 + 3) = v8;
      *((_DWORD *)v6 + 8) = v9;
    }
    v10 = *(_QWORD *)v6;
    *a2 = (struct CQueueItem *)v6;
    (*(void (__fastcall **)(_OWORD *))(v10 + 8))(v6);
    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
