/*
 * XREFs of ??1_lambda_c12f8380709606d643515b7b8316f97d_@@QAE@XZ @ 0x103028A6
 * Callers:
 *     ?ScheduleThumbnailDownload@@YGXPAUIBindCtx@@PAUIShellFolder@@PBU_ITEMID_CHILD@@PAUIPropertyStore@@@Z @ 0x10304EFB (-ScheduleThumbnailDownload@@YGXPAUIBindCtx@@PAUIShellFolder@@PBU_ITEMID_CHILD@@PAUIPropertyStore.c)
 * Callees:
 *     ?Release@?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@UAGKXZ @ 0x100AB410 (-Release@-$CRefCountedObject@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Wi.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __thiscall _lambda_c12f8380709606d643515b7b8316f97d_::~_lambda_c12f8380709606d643515b7b8316f97d_(
        _lambda_c12f8380709606d643515b7b8316f97d_ *this)
{
  int v2; // ecx
  volatile signed __int32 *v3; // ecx
  signed __int32 (__stdcall *v4)(volatile signed __int32 *); // esi

  v2 = *((_DWORD *)this + 2);
  if ( v2 )
  {
    *((_DWORD *)this + 2) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  }
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)this + 1);
  v3 = *(volatile signed __int32 **)this;
  if ( *(_DWORD *)this )
  {
    *(_DWORD *)this = 0;
    v4 = *(signed __int32 (__stdcall **)(volatile signed __int32 *))(*v3 + 8);
    if ( v4 == CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release )
      CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release(v3);
    else
      ((void (__thiscall *)(_DWORD, volatile signed __int32 *))v4)(*(_DWORD *)(*v3 + 8), v3);
  }
}
