/*
 * XREFs of ?GetSizeMax@CComVariant@ATL@@QEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x1804F0AD8
 * Callers:
 *     ?AtlIPersistStreamInit_GetSizeMax2@ATL@@YAJPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@PEAT_ULARGE_INTEGER@@_N@Z @ 0x1804EE25C (-AtlIPersistStreamInit_GetSizeMax2@ATL@@YAJPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@PEAT_ULARGE.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ATL::CComVariant::GetSizeMax(VARIANTARG *pvarSrc, union _ULARGE_INTEGER *a2)
{
  VARTYPE vt; // ax
  __int64 v5; // rdi
  HRESULT v6; // esi
  OLECHAR *bstrVal; // rcx
  ULONGLONG v8; // rax
  __int64 v9; // rcx
  __int64 (__fastcall ***llVal)(LONGLONG, GUID *, __int64 *); // r9
  int v11; // edi
  VARIANTARG pvargDest; // [rsp+20h] [rbp-30h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h] BYREF
  __int64 v15; // [rsp+40h] [rbp-10h] BYREF

  a2->QuadPart = 2LL;
  vt = pvarSrc->vt;
  v5 = 4LL;
  if ( pvarSrc->vt <= 0x48u )
  {
    if ( vt == 72 )
    {
      v8 = 18LL;
      goto LABEL_38;
    }
    if ( vt > 0xDu )
    {
      if ( vt < 0x10u )
        goto LABEL_13;
      if ( vt <= 0x11u )
      {
        a2->QuadPart = 3LL;
        return 0LL;
      }
      if ( pvarSrc->vt == 18 )
        goto LABEL_35;
      if ( pvarSrc->vt != 19 )
      {
        vt = pvarSrc->vt;
        if ( pvarSrc->vt <= 0x13u )
          goto LABEL_13;
        if ( vt <= 0x15u )
        {
          a2->QuadPart = 10LL;
          goto LABEL_12;
        }
        if ( vt > 0x17u )
          goto LABEL_13;
      }
      goto LABEL_33;
    }
    if ( vt == 13 )
    {
LABEL_18:
      v9 = 0LL;
      v14 = 0LL;
      llVal = (__int64 (__fastcall ***)(LONGLONG, GUID *, __int64 *))pvarSrc->llVal;
      if ( llVal )
      {
        v11 = (**llVal)(pvarSrc->llVal, &IID_IPersistStream, &v14);
        if ( v11 < 0 )
        {
LABEL_25:
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v14);
          return (unsigned int)v11;
        }
        v9 = v14;
      }
      a2->QuadPart += 16LL;
      if ( v9 )
      {
        v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 56LL))(v9, &v15);
        if ( v11 >= 0 )
          a2->QuadPart += v15;
      }
      else
      {
        v11 = 0;
      }
      goto LABEL_25;
    }
    if ( vt == 2 )
    {
LABEL_35:
      a2->QuadPart = 4LL;
      return 0LL;
    }
    if ( vt > 2u )
    {
      if ( vt <= 4u )
        goto LABEL_33;
      if ( vt > 7u )
      {
        if ( vt != 9 )
        {
          if ( pvarSrc->vt != 10 )
          {
            if ( pvarSrc->vt != 11 )
            {
LABEL_12:
              vt = pvarSrc->vt;
              goto LABEL_13;
            }
            goto LABEL_35;
          }
LABEL_33:
          a2->QuadPart = 6LL;
          return 0LL;
        }
        goto LABEL_18;
      }
      v8 = 10LL;
LABEL_38:
      a2->QuadPart = v8;
      return 0LL;
    }
  }
LABEL_13:
  memset(&pvargDest, 0, sizeof(pvargDest));
  if ( vt == 8 || vt == 4095 )
  {
    bstrVal = pvarSrc->bstrVal;
    goto LABEL_41;
  }
  v6 = VariantChangeType(&pvargDest, pvarSrc, 1u, 8u);
  if ( v6 >= 0 )
  {
    bstrVal = pvargDest.bstrVal;
LABEL_41:
    if ( bstrVal )
      v5 = SysStringByteLen(bstrVal) + 6LL;
    a2->QuadPart += v5;
    v6 = 0;
  }
  if ( pvargDest.vt == 4095 )
    pvargDest.vt = 8;
  VariantClear(&pvargDest);
  SysFreeString(0LL);
  return (unsigned int)v6;
}
