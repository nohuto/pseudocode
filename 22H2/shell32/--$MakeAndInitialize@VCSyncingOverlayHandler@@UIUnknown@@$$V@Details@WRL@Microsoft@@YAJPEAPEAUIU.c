/*
 * XREFs of ??$MakeAndInitialize@VCSyncingOverlayHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180414070
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCSyncingOverlayHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1804144D0 (-CreateInstance@-$SimpleClassFactory@VCSyncingOverlayHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnkn.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18007B020 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??0CSyncingOverlayHandler@@QEAA@XZ @ 0x1804142B0 (--0CSyncingOverlayHandler@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCBaseOverlayHandler@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180415110 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCBaseOverlayHand.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSyncingOverlayHandler,IUnknown,>(
        CSyncingOverlayHandler **a1)
{
  CSyncingOverlayHandler *v2; // rax
  int v3; // ebx
  CSyncingOverlayHandler *v4; // rdi
  const GUID *v5; // rcx
  CSyncingOverlayHandler *v6; // rcx

  *a1 = 0LL;
  v2 = (CSyncingOverlayHandler *)operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = CSyncingOverlayHandler::CSyncingOverlayHandler(v2);
    *a1 = 0LL;
    if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a1 = v4;
      (*(void (__fastcall **)(CSyncingOverlayHandler *))(*(_QWORD *)v4 + 8LL))(v4);
      v3 = 0;
    }
    else
    {
      if ( InlineIsEqualGUID(v5, &GUID_0c6c4200_c589_11d0_999a_00c04fd655e1) )
      {
        *a1 = v4;
        v6 = v4;
        v3 = 0;
      }
      else
      {
        v6 = 0LL;
        v3 = -2147467262;
      }
      if ( v3 >= 0 )
        (*(void (__fastcall **)(CSyncingOverlayHandler *))(*(_QWORD *)v6 + 8LL))(v6);
    }
    if ( v4 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CBaseOverlayHandler>::Release(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
