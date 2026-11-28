/*
 * XREFs of ?ReadFromStream@CComVariant@ATL@@QAEJPAUIStream@@G@Z @ 0x69C81B18
 * Callers:
 *     ?AtlIPersistStreamInit_Load2@ATL@@YGJPAUIStream@@PAUATL_PROPMAP_ENTRY@1@PAXPAUIUnknown@@_N@Z @ 0x69C7DE84 (-AtlIPersistStreamInit_Load2@ATL@@YGJPAUIStream@@PAUATL_PROPMAP_ENTRY@1@PAXPAUIUnknown@@_N@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?ReadFromStream@CComBSTR@ATL@@QAEJPAUIStream@@@Z @ 0x69C819AD (-ReadFromStream@CComBSTR@ATL@@QAEJPAUIStream@@@Z.c)
 */

HRESULT __thiscall ATL::CComVariant::ReadFromStream(VARIANTARG *this, struct IStream *a2, unsigned __int16 a3)
{
  HRESULT result; // eax
  OLECHAR *v5; // esi
  VARTYPE v6; // cx
  LPVOID *p_byref; // ebx
  GUID *v8; // eax
  int v9; // edx
  VARTYPE v10; // ax
  HRESULT v11; // edi
  int v12; // [esp-4h] [ebp-34h]
  int v13; // [esp+10h] [ebp-20h]
  BSTR bstrString; // [esp+14h] [ebp-1Ch] BYREF
  LPSTREAM pStm; // [esp+18h] [ebp-18h]
  VARTYPE vt[8]; // [esp+1Ch] [ebp-14h] BYREF
  int v17; // [esp+2Ch] [ebp-4h]

  pStm = a2;
  if ( !a2 )
    return -2147024809;
  result = VariantClear(this);
  if ( result >= 0 )
  {
    v5 = 0;
    result = ((int (__thiscall *)(HRESULT (__cdecl *)(ISequentialStream *__hidden, void *, ULONG, ULONG *), LPSTREAM, VARTYPE *, int, _DWORD))a2->Read)(
               a2->Read,
               pStm,
               vt,
               2,
               0);
    if ( result == 1 )
      result = -2147467259;
    if ( result >= 0 )
    {
      v6 = vt[0];
      if ( a3 && vt[0] != a3 )
        return -2147467259;
      this->vt = vt[0];
      if ( v6 <= 0x48u )
      {
        if ( v6 == 72 )
        {
          v12 = 16;
LABEL_21:
          v9 = v12;
LABEL_22:
          result = ((int (__thiscall *)(HRESULT (__cdecl *)(ISequentialStream *__hidden, void *, ULONG, ULONG *), LPSTREAM, ULONG *, int, _DWORD))pStm->Read)(
                     pStm->Read,
                     pStm,
                     &this->decVal.Lo32,
                     v9,
                     0);
          if ( result == 1 )
            return -2147467259;
        }
        else
        {
          switch ( v6 )
          {
            case 2u:
            case 0xBu:
            case 0x12u:
              v12 = 2;
              goto LABEL_21;
            case 3u:
            case 4u:
            case 0xAu:
            case 0x13u:
            case 0x16u:
            case 0x17u:
              v12 = 4;
              goto LABEL_21;
            case 5u:
            case 6u:
            case 7u:
            case 0x14u:
            case 0x15u:
              v12 = 8;
              goto LABEL_21;
            case 9u:
            case 0xDu:
              p_byref = &this->byref;
              v8 = &IID_IUnknown;
              *p_byref = 0;
              if ( v6 != 13 )
                v8 = &IID_IDispatch;
              OleLoadFromStream(pStm, v8, p_byref);
              result = 0;
              break;
            case 0x10u:
            case 0x11u:
              v9 = 1;
              goto LABEL_22;
            default:
              goto LABEL_24;
          }
        }
        return result;
      }
LABEL_24:
      bstrString = 0;
      v17 = 0;
      v13 = ATL::CComBSTR::ReadFromStream(&bstrString, pStm);
      if ( v13 >= 0 )
      {
        this->lVal = (LONG)bstrString;
        v10 = vt[0];
        this->vt = 8;
        if ( v10 != 8 && v10 != 4095 )
        {
          v11 = VariantChangeType(this, this, 0, v10);
          goto LABEL_27;
        }
      }
      else
      {
        ((void (__thiscall *)(HRESULT (__cdecl *)(IStream *__hidden, LARGE_INTEGER, DWORD, ULARGE_INTEGER *), LPSTREAM, int, int, int, _DWORD))pStm->Seek)(
          pStm->Seek,
          pStm,
          -2,
          -1,
          1,
          0);
        v5 = bstrString;
        v10 = 0;
      }
      v11 = v13;
      this->vt = v10;
LABEL_27:
      SysFreeString(v5);
      return v11;
    }
  }
  return result;
}
