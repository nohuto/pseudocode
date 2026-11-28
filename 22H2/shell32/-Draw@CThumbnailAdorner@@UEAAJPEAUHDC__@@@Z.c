/*
 * XREFs of ?Draw@CThumbnailAdorner@@UEAAJPEAUHDC__@@@Z @ 0x1800202B0
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CThumbnailAdorner::Draw(CThumbnailAdorner *this, HDC a2)
{
  __int64 v4; // rcx
  int v5; // ebx
  __int64 v6; // rcx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(this, &Thumbnails_Adornment_Start);
  v4 = *((_QWORD *)this + 6);
  v5 = 0;
  if ( !v4 || (v5 = (*(__int64 (__fastcall **)(__int64, HDC))(*(_QWORD *)v4 + 32LL))(v4, a2), v5 >= 0) )
  {
    v6 = *((_QWORD *)this + 7);
    if ( v6 )
      v5 = (*(__int64 (__fastcall **)(__int64, HDC))(*(_QWORD *)v6 + 32LL))(v6, a2);
    if ( v5 >= 0 )
    {
      v6 = *((_QWORD *)this + 8);
      if ( v6 )
        v5 = (*(__int64 (__fastcall **)(__int64, HDC))(*(_QWORD *)v6 + 32LL))(v6, a2);
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v6, &Thumbnails_Adornment_Stop);
  return (unsigned int)v5;
}
