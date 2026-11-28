/*
 * XREFs of ?BindToHandlerWithExtensionAndStream@@YGJPBGPAUIStream@@PAUIBindCtx@@ABU_GUID@@3PAPAX@Z @ 0x69B32FBC
 * Callers:
 *     ?BindToHandlerOverStream@CLocalCopyHelper@@UAGJPAUIBindCtx@@ABU_GUID@@PAPAUIStream@@1PAPAX@Z @ 0x69B32E20 (-BindToHandlerOverStream@CLocalCopyHelper@@UAGJPAUIBindCtx@@ABU_GUID@@PAPAUIStream@@1PAPAX@Z.c)
 * Callees:
 *     ?SHSimpleItemFromAttributes@@YGJPBGKABU_GUID@@PAPAX@Z @ 0x698A5C02 (-SHSimpleItemFromAttributes@@YGJPBGKABU_GUID@@PAPAX@Z.c)
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     BindCtx_RegisterObjectParam_3 @ 0x69B32D57 (BindCtx_RegisterObjectParam_3.c)
 */

HRESULT __userpurge BindToHandlerWithExtensionAndStream@<eax>(
        int a1@<edx>,
        const WCHAR *a2@<ecx>,
        IBindCtx *a3,
        struct IStream *a4,
        struct IBindCtx *a5,
        const struct _GUID *a6,
        const struct _GUID *a7,
        void **a8)
{
  HRESULT v9; // esi
  uintptr_t v11; // [esp-8h] [ebp-3Ch]
  const struct _GUID *v12; // [esp+0h] [ebp-34h]
  void **v13; // [esp+4h] [ebp-30h]
  void *v14; // [esp+1Ch] [ebp-18h] BYREF
  LPBC ppbc[4]; // [esp+20h] [ebp-14h] BYREF
  int v16; // [esp+30h] [ebp-4h]

  a6->Data1 = 0;
  v14 = 0;
  v16 = 0;
  HIDWORD(v11) = &v14;
  LODWORD(v11) = &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe;
  v9 = SHSimpleItemFromAttributes(0, a2, v11, v12, v13);
  if ( v9 >= 0 )
  {
    ppbc[0] = 0;
    LOBYTE(v16) = 1;
    v9 = BindCtx_RegisterObjectParam_3(a3, a1, ppbc);
    if ( v9 >= 0 )
      v9 = (*(int (__thiscall **)(_DWORD, void *, LPBC, struct IStream *, struct IBindCtx *, const struct _GUID *))(*(_DWORD *)v14 + 12))(
             *(_DWORD *)(*(_DWORD *)v14 + 12),
             v14,
             ppbc[0],
             a4,
             a5,
             a6);
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppbc);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v14);
  return v9;
}
