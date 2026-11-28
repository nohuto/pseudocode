/*
 * XREFs of ?Set@ShellBindContextHelper@wil@@QAEJPBGABUtagVARIANT@@@Z @ 0x69ADBCCA
 * Callers:
 *     ?GetCapacity@CFileSystemDriveProps@@UAEJPA_K0@Z @ 0x69ADB020 (-GetCapacity@CFileSystemDriveProps@@UAEJPA_K0@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SetObject@ShellBindContextHelper@wil@@QAEJPBGPAUIUnknown@@@Z @ 0x69914349 (-SetObject@ShellBindContextHelper@wil@@QAEJPBGPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetObjectW@ShellBindContextHelper@wil@@SGJPAUIBindCtx@@PBGABU_GUID@@PAPAX@Z @ 0x69ADB4EA (-GetObjectW@ShellBindContextHelper@wil@@SGJPAUIBindCtx@@PBGABU_GUID@@PAPAX@Z.c)
 */

HRESULT __thiscall wil::ShellBindContextHelper::Set(
        wil::ShellBindContextHelper *this,
        const unsigned __int16 *a2,
        const struct tagVARIANT *a3)
{
  struct IBindCtx *v4; // ecx
  HRESULT v5; // esi
  const struct _GUID *v7; // [esp+0h] [ebp-24h]
  void **v8; // [esp+4h] [ebp-20h]
  void *ppv[5]; // [esp+10h] [ebp-14h] BYREF

  ppv[0] = 0;
  ppv[4] = 0;
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)ppv);
  if ( wil::ShellBindContextHelper::GetObjectW(*(_DWORD *)this, v4, (const unsigned __int16 *)ppv, v7, v8) >= 0
    || (Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)ppv),
        v5 = PSCreateMemoryPropertyStore(&_GUID_55272a00_42cb_11ce_8135_00aa004bb851, ppv),
        v5 >= 0)
    && (v5 = wil::ShellBindContextHelper::SetObject(this, L"SHBindCtxPropertyBag", (struct IUnknown *)ppv[0]), v5 >= 0) )
  {
    v5 = (*(int (__thiscall **)(_DWORD, void *, const WCHAR *, const struct tagVARIANT *))(*(_DWORD *)ppv[0] + 16))(
           *(_DWORD *)(*(_DWORD *)ppv[0] + 16),
           ppv[0],
           L"SHBindCtxPathType",
           a3);
  }
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)ppv);
  return v5;
}
