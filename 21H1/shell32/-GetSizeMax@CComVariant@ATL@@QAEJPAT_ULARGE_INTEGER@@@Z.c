/*
 * XREFs of ?GetSizeMax@CComVariant@ATL@@QAEJPAT_ULARGE_INTEGER@@@Z @ 0x69C7FD33
 * Callers:
 *     ?AtlIPersistStreamInit_GetSizeMax2@ATL@@YGJPAUATL_PROPMAP_ENTRY@1@PAXPAUIUnknown@@PAT_ULARGE_INTEGER@@_N@Z @ 0x69C7DC1A (-AtlIPersistStreamInit_GetSizeMax2@ATL@@YGJPAUATL_PROPMAP_ENTRY@1@PAXPAUIUnknown@@PAT_ULARGE_INT.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Clear@CComVariant@ATL@@QAEJXZ @ 0x698FA00F (-Clear@CComVariant@ATL@@QAEJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetSizeMax@CComBSTR@ATL@@QAEJPAT_ULARGE_INTEGER@@@Z @ 0x69C7FCF4 (-GetSizeMax@CComBSTR@ATL@@QAEJPAT_ULARGE_INTEGER@@@Z.c)
 */

HRESULT __thiscall ATL::CComVariant::GetSizeMax(const VARIANTARG *this, union _ULARGE_INTEGER *a2)
{
  unsigned int vt; // eax
  VARTYPE v3; // dx
  BSTR v4; // eax
  _DWORD **lVal; // ecx
  HRESULT SizeMax; // esi
  bool v7; // cf
  OLECHAR *bstrVal; // eax
  VARIANTARG pvargDest; // [esp+10h] [ebp-2Ch] BYREF
  union _ULARGE_INTEGER v11; // [esp+20h] [ebp-1Ch] BYREF
  BSTR v12[5]; // [esp+28h] [ebp-14h] BYREF

  a2->QuadPart = 2LL;
  vt = this->vt;
  v3 = this->vt;
  if ( vt > 0x48 )
  {
LABEL_16:
    memset(&pvargDest, 0, sizeof(pvargDest));
    if ( v3 == 8 || v3 == 4095 )
    {
      bstrVal = this->bstrVal;
    }
    else
    {
      SizeMax = VariantChangeType(&pvargDest, this, 1u, 8u);
      if ( SizeMax < 0 )
      {
LABEL_26:
        ATL::CComVariant::Clear(&pvargDest);
        SysFreeString(0);
        return SizeMax;
      }
      bstrVal = pvargDest.bstrVal;
    }
    v12[0] = bstrVal;
    SizeMax = ATL::CComBSTR::GetSizeMax(v12, &v11);
    if ( SizeMax >= 0 )
    {
      v7 = __CFADD__(v11.LowPart, a2->LowPart);
      a2->LowPart += v11.LowPart;
      a2->HighPart += v11.HighPart + v7;
    }
    goto LABEL_26;
  }
  if ( vt != 72 )
  {
    switch ( this->vt )
    {
      case 2u:
      case 0xBu:
      case 0x12u:
        a2->LowPart = 4;
        goto LABEL_22;
      case 3u:
      case 4u:
      case 0xAu:
      case 0x13u:
      case 0x16u:
      case 0x17u:
        a2->LowPart = 6;
        goto LABEL_22;
      case 5u:
      case 6u:
      case 7u:
        a2->LowPart = 10;
        goto LABEL_22;
      case 9u:
      case 0xDu:
        v4 = 0;
        v12[0] = 0;
        v12[4] = 0;
        lVal = (_DWORD **)this->lVal;
        if ( !lVal )
          goto LABEL_7;
        SizeMax = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, BSTR *))**lVal)(
                    **lVal,
                    lVal,
                    &IID_IPersistStream,
                    v12);
        if ( SizeMax >= 0 )
        {
          v4 = v12[0];
LABEL_7:
          a2->QuadPart += 16LL;
          if ( v4 )
          {
            SizeMax = (*(int (__thiscall **)(_DWORD, BSTR, union _ULARGE_INTEGER *))(*(_DWORD *)v4 + 28))(
                        *(_DWORD *)(*(_DWORD *)v4 + 28),
                        v4,
                        &v11);
            if ( SizeMax >= 0 )
            {
              v7 = __CFADD__(v11.LowPart, a2->LowPart);
              a2->LowPart += v11.LowPart;
              a2->HighPart += v11.HighPart + v7;
            }
          }
          else
          {
            SizeMax = 0;
          }
        }
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v12);
        break;
      case 0x10u:
      case 0x11u:
        a2->LowPart = 3;
        goto LABEL_22;
      case 0x14u:
      case 0x15u:
        a2->QuadPart = 10LL;
        v3 = this->vt;
        goto LABEL_16;
      default:
        goto LABEL_16;
    }
    return SizeMax;
  }
  a2->LowPart = 18;
LABEL_22:
  a2->HighPart = 0;
  return 0;
}
