/*
 * XREFs of ?SetActiveImpression@CConnectedSearchShellService@@UAGJPBGW4CONNECTED_QUERY_TYPE@@@Z @ 0x101FD0B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$MakeAndInitialize@VCImpressionData@@V1@AAPBG@Details@WRL@Microsoft@@YGJPAPAVCImpressionData@@AAPBG@Z @ 0x101F2F4E (--$MakeAndInitialize@VCImpressionData@@V1@AAPBG@Details@WRL@Microsoft@@YGJPAPAVCImpressionData@@.c)
 *     _McTemplateU0qz_EventWriteTransfer@16 @ 0x101FEF07 (_McTemplateU0qz_EventWriteTransfer@16.c)
 *     ?SetErrorTracingData@CImpressionData@@QAEJPBG@Z @ 0x10211219 (-SetErrorTracingData@CImpressionData@@QAEJPBG@Z.c)
 */

int __stdcall CConnectedSearchShellService::SetActiveImpression(RTL_SRWLOCK *a1, const unsigned __int16 *a2, int a3)
{
  int v3; // edi
  const wchar_t *v4; // ebx
  int *v5; // ebx
  const unsigned __int16 *Ptr; // eax
  CImpressionData *v7; // ecx

  v3 = 0;
  if ( !a3 )
  {
    AcquireSRWLockExclusive(a1 + 59);
    a1[61].Ptr = (PVOID)1;
    if ( a1 != (RTL_SRWLOCK *)-236 )
      ReleaseSRWLockExclusive(a1 + 59);
  }
  AcquireSRWLockExclusive(a1 + 33);
  v4 = a2;
  a1[55].Ptr = 0;
  if ( v4 )
  {
    v5 = (int *)&a1[(a3 != 0) + 34];
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v5);
    v3 = Microsoft::WRL::Details::MakeAndInitialize<CImpressionData,CImpressionData,unsigned short const * &>(
           (CImpressionData **)v5,
           &a2);
    if ( v3 >= 0 )
    {
      Ptr = (const unsigned __int16 *)a1[56].Ptr;
      if ( a3 )
      {
        if ( !Ptr )
          Ptr = (const unsigned __int16 *)&pszDefault;
        v7 = (CImpressionData *)a1[35].Ptr;
      }
      else
      {
        if ( !Ptr )
          Ptr = (const unsigned __int16 *)&pszDefault;
        v7 = (CImpressionData *)a1[34].Ptr;
      }
      v3 = CImpressionData::SetErrorTracingData(v7, Ptr);
    }
    v4 = a2;
  }
  else
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&a1[(a3 != 0) + 34]);
  }
  if ( a1 != (RTL_SRWLOCK *)-132 )
    ReleaseSRWLockExclusive(a1 + 33);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    if ( !v4 )
      v4 = L"empty";
    McTemplateU0qz_EventWriteTransfer(v3, v4);
  }
  return v3;
}
