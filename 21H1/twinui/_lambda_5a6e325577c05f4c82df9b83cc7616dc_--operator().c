/*
 * XREFs of _lambda_5a6e325577c05f4c82df9b83cc7616dc_::operator() @ 0x1031375A
 * Callers:
 *     wil::ResultFromException__lambda_5a6e325577c05f4c82df9b83cc7616dc___ @ 0x103131FA (wil--ResultFromException__lambda_5a6e325577c05f4c82df9b83cc7616dc___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QAEXV?$function@$$A6GXXZ@std@@ABU_GUID@@PAPAX@Z @ 0x103ECB20 (-BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QAEXV-$function@$$A6GXXZ@std@@ABU_GUID@@.c)
 */

int __thiscall lambda_5a6e325577c05f4c82df9b83cc7616dc_::operator()(_DWORD *this)
{
  int *v1; // eax
  int v2; // eax
  int *v3; // esi
  int v4; // ecx
  int (__stdcall **v6)(int); // [esp+0h] [ebp-38h] BYREF
  int v7; // [esp+4h] [ebp-34h]
  int v8; // [esp+8h] [ebp-30h]
  int v9; // [esp+Ch] [ebp-2Ch]
  int (__stdcall ***v10)(int); // [esp+10h] [ebp-28h]
  int v11; // [esp+14h] [ebp-24h]
  int (__stdcall ***v12)(int); // [esp+28h] [ebp-10h]
  int v13; // [esp+34h] [ebp-4h]

  v1 = (int *)this[1];
  v12 = &v6;
  v10 = 0;
  v6 = off_1000EE6C;
  v2 = *v1;
  v13 = -1;
  v7 = v2;
  v10 = &v6;
  v3 = (int *)(*this + 208);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v3);
  return SplashScreen::CSplashScreenDCompVisual::BeginLoadVisual(v4, v3, (char)v6, v7, v8, v9, v10, v11);
}
