/*
 * XREFs of ??$_CreatePropertyBagBindCtx@K@@YGJPAUIBindCtx@@PBGKPAPAU0@@Z @ 0x102B8F71
 * Callers:
 *     ?Next@CShallowContainerIterator@@QAE_NPAPAUIShellItem2@@@Z @ 0x102B9A8B (-Next@CShallowContainerIterator@@QAE_NPAPAUIShellItem2@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?GetObjectFromBindCtx@@YGJPAUIBindCtx@@PBGABU_GUID@@PAPAX@Z @ 0x102B98E3 (-GetObjectFromBindCtx@@YGJPAUIBindCtx@@PBGABU_GUID@@PAPAX@Z.c)
 */

HRESULT __userpurge _CreatePropertyBagBindCtx<unsigned long>@<eax>(
        const struct _GUID *a1@<esi>,
        DWORD value,
        LPBC *ppbc)
{
  HRESULT BindCtx; // edi
  int v4; // esi
  void **v7; // [esp+0h] [ebp-Ch]
  void *ppv; // [esp+8h] [ebp-4h] BYREF

  *ppbc = 0;
  BindCtx = CreateBindCtx(0, ppbc);
  if ( BindCtx >= 0 )
  {
    v4 = 0;
    if ( GetObjectFromBindCtx(
           (struct IBindCtx *)&_GUID_55272a00_42cb_11ce_8135_00aa004bb851,
           (const unsigned __int16 *)&ppv,
           a1,
           v7) < 0 )
    {
      BindCtx = PSCreateMemoryPropertyStore(&_GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv);
      v4 = 1;
      if ( BindCtx < 0 )
        goto LABEL_8;
    }
    BindCtx = PSPropertyBag_WriteDWORD((IPropertyBag *)ppv, L"SHCONTF", value);
    if ( BindCtx >= 0 && v4 )
      BindCtx = ((int (__thiscall *)(HRESULT (__cdecl *)(IBindCtx *__hidden, LPOLESTR, IUnknown *), LPBC, const wchar_t *, void *))(*ppbc)->RegisterObjectParam)(
                  (*ppbc)->RegisterObjectParam,
                  *ppbc,
                  L"SHBindCtxPropertyBag",
                  ppv);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    if ( BindCtx < 0 )
    {
LABEL_8:
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPBC))(*ppbc)->Release)((*ppbc)->Release, *ppbc);
      *ppbc = 0;
    }
  }
  return BindCtx;
}
