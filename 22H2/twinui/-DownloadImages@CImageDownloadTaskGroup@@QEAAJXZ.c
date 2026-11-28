/*
 * XREFs of ?DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ @ 0x1801B8B44
 * Callers:
 *     _lambda_273373268f6556c4ea4a19ec084bd7db_::operator() @ 0x1801B84E4 (_lambda_273373268f6556c4ea4a19ec084bd7db_--operator().c)
 *     _lambda_a8ccc12249bcdc8d73e021d68a288587_::operator() @ 0x1801B85D8 (_lambda_a8ccc12249bcdc8d73e021d68a288587_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002AD38 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x18007FF60 (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?_CheckIfCancelled@CImageDownloadTaskGroup@@AEAAJXZ @ 0x1801B9A9C (-_CheckIfCancelled@CImageDownloadTaskGroup@@AEAAJXZ.c)
 */

__int64 __fastcall CImageDownloadTaskGroup::DownloadImages(void **this)
{
  signed int Error; // ebx
  HWND v3; // rcx
  unsigned int v4; // esi
  void *v5; // rbx
  DWORD v7; // [rsp+20h] [rbp-18h]
  unsigned int v8; // [rsp+48h] [rbp+10h] BYREF
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  Error = CImageDownloadTaskGroup::_CheckIfCancelled((CImageDownloadTaskGroup *)this);
  if ( Error >= 0 )
  {
    Error = (*(__int64 (__fastcall **)(void *, unsigned int *))(*(_QWORD *)this[6] + 24LL))(this[6], &v8);
    if ( Error >= 0 )
    {
      v4 = 0;
      do
      {
        if ( v4 >= v8 )
          break;
        v9 = 0LL;
        v5 = this[6];
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
        Error = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v5 + 32LL))(
                  v5,
                  v4,
                  &GUID_c93d97a6_1cb2_4b6e_96ca_27c871876044,
                  &v9);
        if ( Error >= 0 )
          Error = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
        ++v4;
      }
      while ( Error >= 0 );
      if ( Error >= 0 )
      {
        if ( (unsigned int)SHProcessMessagesUntilEventsEx(v3, this + 7, 1u, 0xFFFFFFFF, v7, 4u) != -1 )
          return (unsigned int)CImageDownloadTaskGroup::_CheckIfCancelled((CImageDownloadTaskGroup *)this);
        Error = ResultFromKnownLastError();
        if ( Error >= 0 )
          return (unsigned int)CImageDownloadTaskGroup::_CheckIfCancelled((CImageDownloadTaskGroup *)this);
      }
    }
  }
  return (unsigned int)Error;
}
