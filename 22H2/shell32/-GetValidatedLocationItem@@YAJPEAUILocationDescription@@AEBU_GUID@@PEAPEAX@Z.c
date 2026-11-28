/*
 * XREFs of ?GetValidatedLocationItem@@YAJPEAUILocationDescription@@AEBU_GUID@@PEAPEAX@Z @ 0x180464964
 * Callers:
 *     ?GetDefaultSaveLocation@@YAJW4DSLFLAGS@@PEAUILibraryDescription@@AEBU_GUID@@PEAPEAX@Z @ 0x180464040 (-GetDefaultSaveLocation@@YAJW4DSLFLAGS@@PEAUILibraryDescription@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetValidatedLocationItem(struct ILocationDescription *a1, const struct _GUID *a2, void **a3)
{
  __int64 (__fastcall *v5)(struct ILocationDescription *, GUID *, __int64 *); // rbx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v11[8]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a3 = 0LL;
  v10 = 0LL;
  v5 = *(__int64 (__fastcall **)(struct ILocationDescription *, GUID *, __int64 *))(*(_QWORD *)a1 + 112LL);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v10);
  v6 = v5(a1, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v10);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v10 + 48LL))(v10, 0x1000000LL, v11) < 0
      || (v6 = (**(__int64 (__fastcall ***)(__int64, GUID *, void **))v10)(
                 v10,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 a3),
          v7 = v6,
          v6 >= 0) )
    {
      v7 = 0;
      goto LABEL_8;
    }
    v8 = 694LL;
  }
  else
  {
    v8 = 689LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\libraryutil.h",
    (const char *)(unsigned int)v6);
LABEL_8:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v10);
  return v7;
}
