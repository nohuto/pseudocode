/*
 * XREFs of _lambda_c3d9ed1eca92bb6d2269e5519e9345b5_::operator() @ 0x102034E8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c3d9ed1eca92bb6d2269e5519e9345b5___::Run @ 0x102058F0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c3d9ed1eca92bb6d2269e5519e9345b5___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEXXZ @ 0x100ADD98 (-RemoveAll@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$CSimpl.c)
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YGJAAVCSimpleCaseInsensitiveOrdinalStringArray@@PBG@Z @ 0x102039E8 (-AddTemplateToArray@TemplateDownloadHelpers@@YGJAAVCSimpleCaseInsensitiveOrdinalStringArray@@PBG.c)
 *     ?GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YGJPBGPAPAG@Z @ 0x102049D1 (-GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YGJPBGPAPAG@Z.c)
 *     ?LoadXamlFromDll@TemplateDownloadHelpers@@YGJPBG_N1PAPAG@Z @ 0x102050A0 (-LoadXamlFromDll@TemplateDownloadHelpers@@YGJPBG_N1PAPAG@Z.c)
 *     ?ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YGJPAUIStream@@AAVCSimpleCaseInsensitiveOrdinalStringArray@@PAVCTemplateDownloader@@_N@Z @ 0x102053F0 (-ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YGJPAUIStream@@AAVCSimpleCaseInsensitiveOrdi.c)
 *     ?PerformDownload@CTemplateDownloadTask@@QAEJPAPAUIStream@@@Z @ 0x102055C1 (-PerformDownload@CTemplateDownloadTask@@QAEJPAPAUIStream@@@Z.c)
 *     ?RemoveTemplateFromArray@TemplateDownloadHelpers@@YGJAAVCSimpleCaseInsensitiveOrdinalStringArray@@PBG@Z @ 0x102058B8 (-RemoveTemplateFromArray@TemplateDownloadHelpers@@YGJAAVCSimpleCaseInsensitiveOrdinalStringArray.c)
 *     ?_CleanupDownloadedTemplates@CTemplateDownloader@@AAEXXZ @ 0x10205E93 (-_CleanupDownloadedTemplates@CTemplateDownloader@@AAEXXZ.c)
 *     ?_RemoveDownloadTask@CTemplateDownloader@@AAEXI@Z @ 0x10206364 (-_RemoveDownloadTask@CTemplateDownloader@@AAEXI@Z.c)
 */

void __thiscall lambda_c3d9ed1eca92bb6d2269e5519e9345b5_::operator()(TemplateDownloadHelpers **this)
{
  unsigned int v1; // esi
  unsigned int v3; // ebx
  int v4; // eax
  TemplateDownloadHelpers *v5; // eax
  unsigned int v6; // ebx
  TemplateDownloadHelpers *v7; // eax
  HANDLE CurrentThread; // eax
  TemplateDownloadHelpers *v9; // ecx
  HANDLE v10; // eax
  void *v11; // [esp-4h] [ebp-4Ch]
  struct CSimpleCaseInsensitiveOrdinalStringArray *v12; // [esp+0h] [ebp-48h]
  struct CTemplateDownloader *v13; // [esp+4h] [ebp-44h]
  unsigned __int16 *v14; // [esp+8h] [ebp-40h]
  bool v15; // [esp+Fh] [ebp-39h]
  struct IStream *v16; // [esp+10h] [ebp-38h] BYREF
  int i; // [esp+14h] [ebp-34h]
  unsigned int v18; // [esp+18h] [ebp-30h]
  PSRWLOCK SRWLock; // [esp+1Ch] [ebp-2Ch]
  int v20; // [esp+20h] [ebp-28h] BYREF
  int v21; // [esp+24h] [ebp-24h]
  int v22; // [esp+28h] [ebp-20h]
  int v23; // [esp+2Ch] [ebp-1Ch] BYREF
  int v24; // [esp+30h] [ebp-18h]
  int v25; // [esp+34h] [ebp-14h]
  int v26; // [esp+38h] [ebp-10h] BYREF
  unsigned int v27; // [esp+3Ch] [ebp-Ch]
  int v28; // [esp+40h] [ebp-8h]
  int v29; // [esp+44h] [ebp-4h]

  v1 = 0;
  v26 = 0;
  v3 = 0;
  v28 = 0;
  v27 = 0;
  v29 = 0;
  v16 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v16);
  i = CTemplateDownloadTask::PerformDownload(this[1], &v16);
  if ( i >= 0 )
  {
    v4 = TemplateDownloadHelpers::ParseResponseAndSaveFiles(
           *this,
           (struct IStream *)*((unsigned __int8 *)this[1] + 28),
           v12,
           v13,
           (bool)v14);
    v3 = v27;
    i = v4;
  }
  SRWLock = (PSRWLOCK)((char *)*this + 88);
  AcquireSRWLockExclusive(SRWLock);
  if ( v3 )
  {
    do
    {
      TemplateDownloadHelpers::AddTemplateToArray(v12, v13, v14);
      ++v1;
    }
    while ( v1 < v3 );
    v1 = 0;
  }
  v5 = this[1];
  if ( *((_DWORD *)v5 + 4) )
  {
    v6 = 0;
    do
    {
      TemplateDownloadHelpers::RemoveTemplateFromArray(v12, v13, v14);
      v5 = this[1];
      ++v6;
    }
    while ( v6 < *((_DWORD *)v5 + 4) );
    v3 = v27;
  }
  CTemplateDownloader::_RemoveDownloadTask(*this, *((_DWORD *)v5 + 9));
  v18 = *((_DWORD *)*this + 24) - *((_DWORD *)*this + 3);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  v7 = this[1];
  v11 = (void *)*((_DWORD *)v7 + 10);
  *((_DWORD *)v7 + 8) = i;
  SetEvent(v11);
  CurrentThread = GetCurrentThread();
  v15 = SetThreadPriority(CurrentThread, 0x10000);
  if ( *((_BYTE *)*this + 80) )
  {
    for ( i = 0; i < v3; ++i )
    {
      v20 = 0;
      v21 = 0;
      v22 = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v20);
      v21 = -1;
      v22 = -1;
      if ( TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(
             v12,
             (const unsigned __int16 *)v13,
             (unsigned __int16 **)v14) >= 0 )
      {
        v23 = 0;
        v24 = 0;
        v25 = 0;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v23);
        v9 = *this;
        v24 = -1;
        v25 = -1;
        TemplateDownloadHelpers::LoadXamlFromDll(
          (TemplateDownloadHelpers *)*((unsigned __int8 *)v9 + 81),
          (TemplateDownloadHelpers *)&v23,
          (bool)v12,
          (bool)v13,
          (unsigned __int16 **)v14);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v23);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v20);
    }
  }
  if ( v18 >= 0x400 )
    CTemplateDownloader::_CleanupDownloadedTemplates(*this);
  if ( v15 )
  {
    v10 = GetCurrentThread();
    SetThreadPriority(v10, 0x20000);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v16);
  if ( v3 )
  {
    do
      CoTaskMemFree(*(LPVOID *)(v26 + 4 * v1++));
    while ( v1 < v3 );
  }
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)&v26);
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)&v26);
}
