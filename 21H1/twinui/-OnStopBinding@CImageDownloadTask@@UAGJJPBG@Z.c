/*
 * XREFs of ?OnStopBinding@CImageDownloadTask@@UAGJJPBG@Z @ 0x102073F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Attach@?$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z @ 0x101330CC (-Attach@-$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z.c)
 *     _McTemplateU0zq_EventWriteTransfer@16 @ 0x101C777D (_McTemplateU0zq_EventWriteTransfer@16.c)
 */

int __thiscall CImageDownloadTask::OnStopBinding(
        void *ecx0,
        CImageDownloadTask *this,
        int a3,
        const unsigned __int16 *a4)
{
  int v4; // ebx
  int v5; // eax
  int v6; // esi
  int v8; // [esp+Ch] [ebp-4h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    McTemplateU0zq_EventWriteTransfer(
      (int)ecx0,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_ImageDownloaderDownloadUrlStop,
      *((const unsigned __int16 **)this + 9),
      a3);
  v8 = 0;
  AcquireSRWLockExclusive((PSRWLOCK)this + 12);
  v4 = *((_DWORD *)this + 14);
  *((_DWORD *)this + 14) = 0;
  v5 = *((_DWORD *)this + 15);
  *((_DWORD *)this + 15) = 0;
  Microsoft::WRL::ComPtr<CAppCrusherPopup>::Attach(&v8, v5);
  if ( this != (CImageDownloadTask *)-48 )
    ReleaseSRWLockExclusive((PSRWLOCK)this + 12);
  if ( v4 && a3 == -2147467260 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 12))(*(_DWORD *)(*(_DWORD *)v4 + 12), v4);
  v6 = v8;
  if ( v8 )
  {
    (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v8 + 12))(
      *(_DWORD *)(*(_DWORD *)v8 + 12),
      v8,
      *((_DWORD *)this + 8));
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  if ( v4 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  return 0;
}
