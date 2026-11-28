/*
 * XREFs of ?v_OnCompleted@CCurrentLocationRequest@@EAEJXZ @ 0x1031A4F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YGJABVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x10316C75 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsof.c)
 *     BindCtx_CreateWithObjectParam_0 @ 0x10318115 (BindCtx_CreateWithObjectParam_0.c)
 */

int __thiscall CCurrentLocationRequest::v_OnCompleted(CCurrentLocationRequest *this)
{
  int v2; // esi
  LPBC v3; // esi
  int v4; // ecx
  int v5; // eax
  int v7; // [esp+10h] [ebp-18h] BYREF
  LPBC v8; // [esp+14h] [ebp-14h] BYREF
  CDummyUnknown *v9[3]; // [esp+18h] [ebp-10h] BYREF
  int v10; // [esp+24h] [ebp-4h]

  v7 = 0;
  v10 = 0;
  v2 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv>>>(
         (CCurrentLocationRequest *)((char *)this + 24),
         &v7);
  if ( v2 >= 0 )
  {
    v3 = 0;
    v8 = 0;
    LOBYTE(v10) = 1;
    if ( *((_DWORD *)this + 8) )
    {
      v9[0] = 0;
      LOBYTE(v10) = 2;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v9);
      if ( (int)CStorageItem_GetValidatedStorageItem(*((_DWORD *)this + 8), *((_DWORD *)this + 7), v9) >= 0 )
      {
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v8);
        BindCtx_CreateWithObjectParam_0(v4, v9[0], &v8);
        v3 = v8;
      }
      LOBYTE(v10) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v9);
    }
    v5 = (*(int (__thiscall **)(_DWORD, int, LPBC))(*(_DWORD *)v7 + 104))(*(_DWORD *)(*(_DWORD *)v7 + 104), v7, v3);
    LOBYTE(v10) = 0;
    v2 = v5;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v8);
  }
  v10 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v7);
  return v2;
}
