/*
 * XREFs of ??1?$ComPtr@VAssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x101C7EFC
 * Callers:
 *     ??$MakeAndInitialize@VAssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x1011A2D7 (--$MakeAndInitialize@VAssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UIUnk.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UAGKXZ @ 0x101179E0 (-Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UAGKXZ.c)
 */

void __thiscall Microsoft::WRL::ComPtr<Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy>::~ComPtr<Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy>(
        Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy **this)
{
  Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *v1; // edx
  unsigned int (__stdcall *v2)(Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *); // esi

  v1 = *this;
  if ( *this )
  {
    *this = 0;
    v2 = *(unsigned int (__stdcall **)(Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *))(*(_DWORD *)v1 + 8);
    if ( v2 == Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::Release )
      Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::Release(v1);
    else
      ((void (__thiscall *)(_DWORD, Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *))v2)(
        *(_DWORD *)(*(_DWORD *)v1 + 8),
        v1);
  }
}
