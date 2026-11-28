/*
 * XREFs of ?WriteToStream@CComVariant@ATL@@QAEJPAUIStream@@@Z @ 0x69C824FC
 * Callers:
 *     ?AtlIPersistStreamInit_Save2@ATL@@YGJPAUIStream@@HPAUATL_PROPMAP_ENTRY@1@PAXPAUIUnknown@@_N@Z @ 0x69C7E1C4 (-AtlIPersistStreamInit_Save2@ATL@@YGJPAUIStream@@HPAUATL_PROPMAP_ENTRY@1@PAXPAUIUnknown@@_N@Z.c)
 *     ?WriteToStream@CComVariant@ATL@@QAEJPAUIStream@@G@Z @ 0x69C82682 (-WriteToStream@CComVariant@ATL@@QAEJPAUIStream@@G@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Clear@CComVariant@ATL@@QAEJXZ @ 0x698FA00F (-Clear@CComVariant@ATL@@QAEJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?WriteToStream@CComBSTR@ATL@@QAEJPAUIStream@@@Z @ 0x69C82468 (-WriteToStream@CComBSTR@ATL@@QAEJPAUIStream@@@Z.c)
 */

HRESULT __thiscall ATL::CComVariant::WriteToStream(IPersistStream *this, struct IStream *pStm)
{
  HRESULT result; // eax
  __int16 v4; // dx
  IPersistStream_vtbl *v5; // ecx
  HRESULT v6; // esi
  HRESULT v7; // eax
  int v8; // ecx
  IPersistStream *lVal; // eax
  int v10; // [esp-4h] [ebp-38h]
  VARIANTARG pvargDest; // [esp+10h] [ebp-24h] BYREF
  LPPERSISTSTREAM pPStm[4]; // [esp+20h] [ebp-14h] BYREF
  int v13; // [esp+30h] [ebp-4h]

  pPStm[0] = this;
  if ( !pStm )
    return -2147024809;
  result = ((int (__thiscall *)(HRESULT (__cdecl *)(ISequentialStream *__hidden, const void *, ULONG, ULONG *), struct IStream *, IPersistStream *, int, _DWORD))pStm->Write)(
             pStm->Write,
             pStm,
             this,
             2,
             0);
  if ( result >= 0 )
  {
    v4 = (__int16)this->__vftable;
    switch ( LOWORD(this->__vftable) )
    {
      case 2:
      case 0xB:
      case 0x12:
        v10 = 2;
        goto LABEL_16;
      case 3:
      case 4:
      case 0xA:
      case 0x13:
      case 0x16:
      case 0x17:
        v10 = 4;
        goto LABEL_16;
      case 5:
      case 6:
      case 7:
      case 0x14:
        v10 = 8;
LABEL_16:
        v8 = v10;
        return ((int (__thiscall *)(HRESULT (__cdecl *)(ISequentialStream *__hidden, const void *, ULONG, ULONG *), struct IStream *, IPersistStream *, int, _DWORD))pStm->Write)(
                 pStm->Write,
                 pStm,
                 &this[2],
                 v8,
                 0);
      case 9:
      case 0xD:
        pPStm[0] = 0;
        v13 = 0;
        v5 = this[2].__vftable;
        if ( !v5 )
          goto LABEL_9;
        v6 = (*(int (__thiscall **)(_DWORD, IPersistStream_vtbl *, GUID *, LPPERSISTSTREAM *))v5->QueryInterface)(
               *(_DWORD *)v5->QueryInterface,
               v5,
               &IID_IPersistStream,
               pPStm);
        if ( v6 >= 0 )
        {
          if ( pPStm[0] )
            v7 = OleSaveToStream(pPStm[0], pStm);
          else
LABEL_9:
            v7 = WriteClassStm(pStm, &GUID_NULL);
          v6 = v7;
        }
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)pPStm);
        goto LABEL_25;
      case 0x10:
      case 0x11:
        v8 = 1;
        return ((int (__thiscall *)(HRESULT (__cdecl *)(ISequentialStream *__hidden, const void *, ULONG, ULONG *), struct IStream *, IPersistStream *, int, _DWORD))pStm->Write)(
                 pStm->Write,
                 pStm,
                 &this[2],
                 v8,
                 0);
      default:
        v13 = 2;
        memset(&pvargDest, 0, sizeof(pvargDest));
        if ( v4 == 8 || v4 == 4095 )
        {
          lVal = (IPersistStream *)pPStm[0][2].__vftable;
        }
        else
        {
          v6 = VariantChangeType(&pvargDest, (const VARIANTARG *)pPStm[0], 1u, 8u);
          if ( v6 < 0 )
            goto LABEL_24;
          lVal = (IPersistStream *)pvargDest.lVal;
        }
        pPStm[0] = lVal;
        v6 = ATL::CComBSTR::WriteToStream((BSTR *)pPStm, pStm);
LABEL_24:
        ATL::CComVariant::Clear(&pvargDest);
        SysFreeString(0);
LABEL_25:
        result = v6;
        break;
    }
  }
  return result;
}
