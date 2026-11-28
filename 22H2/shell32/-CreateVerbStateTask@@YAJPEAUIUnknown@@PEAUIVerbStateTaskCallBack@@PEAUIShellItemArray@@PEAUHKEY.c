/*
 * XREFs of ?CreateVerbStateTask@@YAJPEAUIUnknown@@PEAUIVerbStateTaskCallBack@@PEAUIShellItemArray@@PEAUHKEY__@@PEBGIAEBU_GUID@@PEAPEAX@Z @ 0x18031CA14
 * Callers:
 *     ?_StartGetStateTask@CRegistryVerbsContextMenu@@AEAAJPEAUHMENU__@@II@Z @ 0x18031DDF8 (-_StartGetStateTask@CRegistryVerbsContextMenu@@AEAAJPEAUHMENU__@@II@Z.c)
 *     ?_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAIPEAW4CommandMenuFlags@@W4ICONSTATE@1@3@Z @ 0x1803E87A8 (-_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CreateVerbStateTask(
        struct IUnknown *a1,
        struct IVerbStateTaskCallBack *a2,
        struct IShellItemArray *a3,
        HKEY a4,
        const unsigned __int16 *a5,
        unsigned int a6,
        const struct _GUID *a7,
        void **a8)
{
  HRESULT v12; // ebx
  LPVOID ppv; // [rsp+40h] [rbp-48h] BYREF

  *a8 = 0LL;
  ppv = 0LL;
  v12 = CoCreateInstance(&CLSID_VerbStateTask, 0LL, 1u, &GUID_0774585c_4af7_4008_9b34_df9c2fb52748, &ppv);
  if ( v12 >= 0 )
  {
    v12 = (*(__int64 (__fastcall **)(LPVOID, struct IUnknown *, struct IVerbStateTaskCallBack *, struct IShellItemArray *, HKEY, const unsigned __int16 *, unsigned int))(*(_QWORD *)ppv + 24LL))(
            ppv,
            a1,
            a2,
            a3,
            a4,
            a5,
            a6);
    if ( v12 >= 0 )
      v12 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, void **))ppv)(
              ppv,
              &GUID_85788d00_6807_11d0_b810_00c04fd706ec,
              a8);
  }
  if ( ppv )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  return (unsigned int)v12;
}
