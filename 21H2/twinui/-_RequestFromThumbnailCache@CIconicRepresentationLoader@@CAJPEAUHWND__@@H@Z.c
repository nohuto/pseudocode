/*
 * XREFs of ?_RequestFromThumbnailCache@CIconicRepresentationLoader@@CAJPEAUHWND__@@H@Z @ 0x18025EF80
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9c2b2607430c7e9a33ad574bfbea2d3d__&_::Run @ 0x18025EBE0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_9c2b2607430c7e9a33ad574bfbea2d3d__-_--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     PremultiplyAlphaChannel @ 0x18012E3E0 (PremultiplyAlphaChannel.c)
 *     ?GetThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18025E904 (-GetThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetColor@CIconicRepresentationLoader@@CAJPEAUIShellItem@@PEAK@Z @ 0x18025EE74 (-_GetColor@CIconicRepresentationLoader@@CAJPEAUIShellItem@@PEAK@Z.c)
 *     ?_GetShellItemFromAppId@CIconicRepresentationLoader@@CAJPEAUHWND__@@PEAPEAUIShellItem@@@Z @ 0x18025EEFC (-_GetShellItemFromAppId@CIconicRepresentationLoader@@CAJPEAUHWND__@@PEAPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CIconicRepresentationLoader::_RequestFromThumbnailCache(HWND this, unsigned int a2)
{
  int ShellItemFromAppId; // ebx
  const struct _GUID *v5; // rcx
  void *v6; // rbx
  __int64 (__fastcall *v7)(__int64, _QWORD); // rax
  void *v8; // rdi
  __int64 v10; // [rsp+40h] [rbp-20h] BYREF
  void *v11; // [rsp+48h] [rbp-18h] BYREF
  HGDIOBJ ho[2]; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v13; // [rsp+90h] [rbp+30h] BYREF
  struct IShellItem *ppv; // [rsp+98h] [rbp+38h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  ShellItemFromAppId = CIconicRepresentationLoader::_GetShellItemFromAppId(this, &ppv);
  if ( ShellItemFromAppId >= 0 )
  {
    ShellItemFromAppId = CIconicRepresentationLoader::_GetColor(ppv, (LONG *)&v13);
    if ( ShellItemFromAppId >= 0 )
    {
      v11 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
      ShellItemFromAppId = GetThreadThumbnailCache(v5, &v11);
      if ( ShellItemFromAppId >= 0 )
      {
        v10 = 0LL;
        v6 = v11;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v10);
        ShellItemFromAppId = (*(__int64 (__fastcall **)(void *, struct IShellItem *, _QWORD, __int64, __int64 *, _QWORD, _QWORD))(*(_QWORD *)v6 + 24LL))(
                               v6,
                               ppv,
                               a2,
                               64LL,
                               &v10,
                               0LL,
                               0LL);
        if ( ShellItemFromAppId >= 0 )
        {
          ShellItemFromAppId = (*(__int64 (__fastcall **)(__int64, HGDIOBJ *))(*(_QWORD *)v10 + 24LL))(v10, ho);
          if ( ShellItemFromAppId >= 0 )
          {
            v7 = PremultiplyAlphaChannel((__int64)ho[0]);
            v8 = v7;
            if ( v7 )
            {
              DwmpSetImmersiveIconic(this, v7, v13, a2);
              DeleteObject(v8);
            }
            DeleteObject(ho[0]);
          }
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v10);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)ShellItemFromAppId;
}
