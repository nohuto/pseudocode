/*
 * XREFs of _lambda_15073ed37153bde6ae09d82b69e9caca_::operator() @ 0x1801B5CB8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_15073ed37153bde6ae09d82b69e9caca___::Run @ 0x1801B8BE0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_15073ed37153bde6ae09d82b69e9caca___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B5C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800851E4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18009E4EC (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x1801B63A8 (-AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PE.c)
 *     ?GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x1801B77E4 (-GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z.c)
 *     ?LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z @ 0x1801B8088 (-LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z.c)
 *     ?ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YAJPEAUIStream@@AEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEAVCTemplateDownloader@@_N@Z @ 0x1801B8550 (-ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YAJPEAUIStream@@AEAVCSimpleCaseInsensitiveOr.c)
 *     ?PerformDownload@CTemplateDownloadTask@@QEAAJPEAPEAUIStream@@@Z @ 0x1801B8750 (-PerformDownload@CTemplateDownloadTask@@QEAAJPEAPEAUIStream@@@Z.c)
 *     ?RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x1801B8B58 (-RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArra.c)
 *     ?_CleanupDownloadedTemplates@CTemplateDownloader@@AEAAXXZ @ 0x1801B9480 (-_CleanupDownloadedTemplates@CTemplateDownloader@@AEAAXXZ.c)
 *     ?_RemoveDownloadTask@CTemplateDownloader@@AEAAXI@Z @ 0x1801B9A4C (-_RemoveDownloadTask@CTemplateDownloader@@AEAAXI@Z.c)
 */

void __fastcall lambda_15073ed37153bde6ae09d82b69e9caca_::operator()(
        struct CSimpleCaseInsensitiveOrdinalStringArray **a1)
{
  unsigned __int64 v1; // rsi
  CTemplateDownloadTask *v3; // rcx
  IStream_vtbl *v4; // r12
  unsigned __int64 v5; // r15
  int v6; // eax
  struct CTemplateDownloader *v7; // r9
  struct IStream *v8; // rbx
  int v9; // r13d
  int v10; // eax
  RTL_SRWLOCK *v11; // rdi
  const unsigned __int16 *v12; // r8
  unsigned __int64 i; // rdi
  struct CSimpleCaseInsensitiveOrdinalStringArray *v14; // rax
  unsigned __int64 j; // rdi
  struct CSimpleCaseInsensitiveOrdinalStringArray *v16; // rcx
  HANDLE CurrentThread; // rax
  bool v18; // r13
  unsigned __int64 k; // rdi
  const WCHAR *v20; // rcx
  unsigned __int16 **v21; // r8
  const unsigned __int16 *v22; // rdx
  HANDLE v23; // rax
  TemplateDownloadHelpers *v24; // [rsp+20h] [rbp-50h] BYREF
  __int64 v25; // [rsp+28h] [rbp-48h]
  __int64 v26; // [rsp+30h] [rbp-40h]
  bool v27[8]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v28; // [rsp+40h] [rbp-30h]
  __int64 v29; // [rsp+48h] [rbp-28h]
  struct IStream v30; // [rsp+50h] [rbp-20h] BYREF
  unsigned __int64 v31; // [rsp+58h] [rbp-18h]
  __int64 v32; // [rsp+60h] [rbp-10h]
  __int64 v33; // [rsp+68h] [rbp-8h]
  struct IStream *v34; // [rsp+B0h] [rbp+40h] BYREF
  unsigned __int64 v35; // [rsp+B8h] [rbp+48h]

  v1 = 0LL;
  v30.__vftable = 0LL;
  v3 = a1[1];
  v4 = 0LL;
  v5 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v6 = CTemplateDownloadTask::PerformDownload(v3, &v34);
  v8 = v34;
  v9 = v6;
  if ( v6 >= 0 )
  {
    LOBYTE(v7) = *((_BYTE *)a1[1] + 48);
    v10 = TemplateDownloadHelpers::ParseResponseAndSaveFiles((TemplateDownloadHelpers *)v34, &v30, *a1, v7, (bool)v24);
    v5 = v31;
    v9 = v10;
    v4 = v30.__vftable;
  }
  v11 = (RTL_SRWLOCK *)((char *)*a1 + 168);
  AcquireSRWLockExclusive(v11);
  v34 = (struct IStream *)v11;
  for ( i = 0LL; i < v5; ++i )
    TemplateDownloadHelpers::AddTemplateToArray(
      (struct CSimpleCaseInsensitiveOrdinalStringArray *)((char *)*a1 + 176),
      *((struct CSimpleCaseInsensitiveOrdinalStringArray **)&v4->QueryInterface + i),
      v12);
  v14 = a1[1];
  for ( j = 0LL; j < *((_QWORD *)v14 + 3); ++j )
  {
    TemplateDownloadHelpers::RemoveTemplateFromArray(
      (struct CSimpleCaseInsensitiveOrdinalStringArray *)((char *)*a1 + 272),
      *(struct CSimpleCaseInsensitiveOrdinalStringArray **)(*((_QWORD *)v14 + 2) + 8 * j),
      v12);
    v14 = a1[1];
  }
  CTemplateDownloader::_RemoveDownloadTask(*a1, *((_DWORD *)v14 + 14));
  v35 = *((_QWORD *)*a1 + 23) - *((_QWORD *)*a1 + 2);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&v34);
  v16 = a1[1];
  *((_DWORD *)v16 + 13) = v9;
  SetEvent(*((HANDLE *)v16 + 8));
  CurrentThread = GetCurrentThread();
  v18 = SetThreadPriority(CurrentThread, 0x10000);
  if ( *((_BYTE *)*a1 + 152) )
  {
    for ( k = 0LL; k < v5; ++k )
    {
      v24 = 0LL;
      v25 = 0LL;
      v26 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
      v20 = (const WCHAR *)*((_QWORD *)&v4->QueryInterface + k);
      v25 = -1LL;
      v26 = -1LL;
      if ( (int)TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(v20, (const unsigned __int16 *)&v24, v21) >= 0 )
      {
        *(_QWORD *)v27 = 0LL;
        v28 = 0LL;
        v29 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v27);
        v28 = -1LL;
        v29 = -1LL;
        LOBYTE(v22) = *((_BYTE *)*a1 + 152);
        TemplateDownloadHelpers::LoadXamlFromDll(v24, v22, *((_BYTE *)*a1 + 153), (bool)v27, (unsigned __int16 **)v24);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v27);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
    }
  }
  if ( v35 >= 0x400 )
    CTemplateDownloader::_CleanupDownloadedTemplates(*a1);
  if ( v18 )
  {
    v23 = GetCurrentThread();
    SetThreadPriority(v23, 0x20000);
  }
  if ( v8 )
    ((void (__fastcall *)(struct IStream *))v8->Release)(v8);
  if ( v5 )
  {
    do
      CoTaskMemFree(*((LPVOID *)&v4->QueryInterface + v1++));
    while ( v1 < v5 );
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v30);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v30);
}
