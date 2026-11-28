/*
 * XREFs of ??$MakeAndInitialize@VCLaunchActivatedEventArgs@@V1@PAUHSTRING__@@PAU2@@Details@WRL@Microsoft@@YGJPAPAVCLaunchActivatedEventArgs@@$$QAPAUHSTRING__@@1@Z @ 0x100A60BE
 * Callers:
 *     ??R_lambda_c911971fb95771a77e8675ebbc86f943_@@QBEXXZ @ 0x100A6054 (--R_lambda_c911971fb95771a77e8675ebbc86f943_@@QBEXXZ.c)
 * Callees:
 *     ?RuntimeClassInitialize@CLaunchActivatedEventArgs@@QAEJPAUHSTRING__@@0@Z @ 0x100A6157 (-RuntimeClassInitialize@CLaunchActivatedEventArgs@@QAEJPAUHSTRING__@@0@Z.c)
 *     ??0CLaunchActivatedEventArgs@@QAE@XZ @ 0x100A61CF (--0CLaunchActivatedEventArgs@@QAE@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCLaunchActivatedEventArgs@@@WRL@Microsoft@@IAEKXZ @ 0x100A6346 (-InternalRelease@-$ComPtr@VCLaunchActivatedEventArgs@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?AddRef@CLaunchActivatedEventArgs@@UAGKXZ @ 0x100A8FD0 (-AddRef@CLaunchActivatedEventArgs@@UAGKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLaunchActivatedEventArgs,CLaunchActivatedEventArgs,HSTRING__ *,HSTRING__ *>(
        CLaunchActivatedEventArgs **a1,
        HSTRING *a2,
        HSTRING *a3)
{
  CLaunchActivatedEventArgs *v5; // eax
  CLaunchActivatedEventArgs *v6; // esi
  int v7; // edi
  unsigned int (__stdcall *v8)(CLaunchActivatedEventArgs *__hidden); // edi
  CLaunchActivatedEventArgs *v10; // [esp+14h] [ebp-14h] BYREF
  CLaunchActivatedEventArgs *v11; // [esp+18h] [ebp-10h]
  int v12; // [esp+24h] [ebp-4h]

  *a1 = 0;
  v12 = 0;
  v5 = (CLaunchActivatedEventArgs *)operator new(0xC8u, (const struct std::nothrow_t *)std::nothrow);
  v11 = v5;
  v10 = v5;
  if ( !v5 )
    return -2147024882;
  v6 = CLaunchActivatedEventArgs::CLaunchActivatedEventArgs(v5);
  LOBYTE(v12) = 0;
  v11 = 0;
  v10 = v6;
  v7 = CLaunchActivatedEventArgs::RuntimeClassInitialize(v6, *a2, *a3);
  if ( v7 >= 0 )
  {
    if ( v6 )
    {
      v8 = *(unsigned int (__stdcall **)(CLaunchActivatedEventArgs *__hidden))(*(_DWORD *)v6 + 4);
      if ( v8 == CLaunchActivatedEventArgs::AddRef )
        CLaunchActivatedEventArgs::AddRef(v6);
      else
        ((void (__thiscall *)(_DWORD, CLaunchActivatedEventArgs *))v8)(*(_DWORD *)(*(_DWORD *)v6 + 4), v6);
    }
    *a1 = v6;
    v7 = 0;
  }
  Microsoft::WRL::ComPtr<CLaunchActivatedEventArgs>::InternalRelease(&v10);
  return v7;
}
