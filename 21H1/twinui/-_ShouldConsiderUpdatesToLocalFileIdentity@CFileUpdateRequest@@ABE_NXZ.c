/*
 * XREFs of ?_ShouldConsiderUpdatesToLocalFileIdentity@CFileUpdateRequest@@ABE_NXZ @ 0x1031F314
 * Callers:
 *     ?_GetValidatedUpdatedFile@CFileUpdateRequest@@AAGJPAPAUIStorageItem@Storage@Windows@@@Z @ 0x1031F167 (-_GetValidatedUpdatedFile@CFileUpdateRequest@@AAGJPAPAUIStorageItem@Storage@Windows@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YGJABVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x10316C75 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsof.c)
 */

bool __thiscall CFileUpdateRequest::_ShouldConsiderUpdatesToLocalFileIdentity(CFileUpdateRequest *this)
{
  bool v1; // bl
  int v3; // [esp+10h] [ebp-14h] BYREF
  int v4[4]; // [esp+14h] [ebp-10h] BYREF

  v1 = 0;
  v4[0] = 0;
  v4[3] = 0;
  if ( WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv>>>(
         (CFileUpdateRequest *)((char *)this + 36),
         v4) >= 0
    && (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v4[0] + 80))(
         *(_DWORD *)(*(_DWORD *)v4[0] + 80),
         v4[0],
         &v3) >= 0 )
  {
    v1 = v3 == 0;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v4);
  return v1;
}
