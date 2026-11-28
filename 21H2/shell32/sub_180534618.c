/*
 * XREFs of sub_180534618 @ 0x180534618
 * Callers:
 *     ?_Init@?$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x180056480 (-_Init@-$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z.c)
 * Callees:
 *     sub_180094E58 @ 0x180094E58 (sub_180094E58.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180534618(_WORD *pv, IBindCtx *a2, _QWORD *a3)
{
  HRESULT inited; // ebx
  UINT v6; // eax
  PROPVARIANT ppropvar; // [rsp+20h] [rbp-20h] BYREF
  LPBC ppbc; // [rsp+68h] [rbp+28h] BYREF
  void *ppv; // [rsp+70h] [rbp+30h] BYREF

  ppbc = a2;
  *a3 = 0LL;
  inited = PSCreateMemoryPropertyStore(&stru_18061F1D8, &ppv);
  if ( inited >= 0 )
  {
    memset(&ppropvar, 0, sizeof(ppropvar));
    v6 = sub_180094E58(pv, 0LL);
    inited = InitPropVariantFromBuffer(pv, v6, &ppropvar);
    if ( inited >= 0 )
    {
      inited = (*(__int64 (__fastcall **)(void *, void *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                 ppv,
                 &unk_180673B98,
                 &ppropvar);
      if ( inited >= 0 )
      {
        inited = CreateBindCtx(0, &ppbc);
        if ( inited >= 0 )
        {
          inited = ((__int64 (__fastcall *)(LPBC, const wchar_t *, void *))ppbc->lpVtbl->RegisterObjectParam)(
                     ppbc,
                     L"Enumerate with respect to the IDList",
                     ppv);
          if ( inited >= 0 )
            inited = ((__int64 (__fastcall *)(LPBC, void *, _QWORD *))ppbc->lpVtbl->QueryInterface)(
                       ppbc,
                       &unk_18061F0A8,
                       a3);
          ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
        }
      }
      PropVariantClear(&ppropvar);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)inited;
}
