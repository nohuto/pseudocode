/*
 * XREFs of ?DownloadComplete@CImageDownloadTaskGroup@@UEAAJI@Z @ 0x1801BA930
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002AD38 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800851E4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImageDownloadTaskGroup::DownloadComplete(CImageDownloadTaskGroup *this, unsigned int a2)
{
  RTL_SRWLOCK *v2; // rbx
  unsigned __int64 v3; // rdi
  char v5; // bp
  __int64 v6; // rax
  unsigned int v7; // ebx
  __int64 v8; // rcx
  __int64 v9; // rax
  RTL_SRWLOCK *v11; // [rsp+30h] [rbp+8h] BYREF

  v2 = (RTL_SRWLOCK *)((char *)this + 64);
  v3 = a2;
  v5 = 0;
  AcquireSRWLockExclusive((PSRWLOCK)this + 8);
  v11 = v2;
  if ( v3 >= *((_QWORD *)this + 11) )
  {
    v7 = -2147024809;
  }
  else
  {
    v6 = *((_QWORD *)this + 10);
    v7 = 0;
    if ( !*(_BYTE *)(v6 + v3) )
    {
      v5 = 1;
      *(_BYTE *)(v6 + v3) = 1;
      ++*((_DWORD *)this + 28);
      v8 = *((_QWORD *)this + 19);
      v9 = *((unsigned int *)this + 28);
      if ( v8 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 24LL))(
          v8,
          *(_QWORD *)(*((_QWORD *)this + 15) + 8LL * (unsigned int)v3));
        v9 = *((unsigned int *)this + 28);
      }
      if ( v9 == *((_QWORD *)this + 11) )
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 19);
      else
        v5 = 0;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v11);
  if ( v5 )
  {
    if ( SetEvent(*((HANDLE *)this + 7)) )
      return 0;
    else
      return (unsigned int)ResultFromKnownLastError();
  }
  return v7;
}
