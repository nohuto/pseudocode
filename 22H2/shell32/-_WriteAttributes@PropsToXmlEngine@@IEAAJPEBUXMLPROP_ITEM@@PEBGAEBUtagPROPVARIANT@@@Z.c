/*
 * XREFs of ?_WriteAttributes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGAEBUtagPROPVARIANT@@@Z @ 0x1804B64D0
 * Callers:
 *     ?_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z @ 0x1804B67C4 (-_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?WriteAttributes@CXmlElement@@QEAAJPEAUIXmlWriter@@@Z @ 0x1804B47F0 (-WriteAttributes@CXmlElement@@QEAAJPEAUIXmlWriter@@@Z.c)
 *     ?_GetPropValue@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGPEAUtagPROPVARIANT@@@Z @ 0x1804B5168 (-_GetPropValue@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z @ 0x1804B6988 (-_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z.c)
 *     ?_WritePropvarAttrib@PropsToXmlEngine@@IEAAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1804B6B58 (-_WritePropvarAttrib@PropsToXmlEngine@@IEAAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall PropsToXmlEngine::_WriteAttributes(
        PropsToXmlEngine *this,
        const struct XMLPROP_ITEM *a2,
        const unsigned __int16 *a3,
        const struct tagPROPVARIANT *a4)
{
  int PropValue; // ebx
  VARTYPE vt; // cx
  _WORD *v9; // rdx
  unsigned int v10; // eax
  wchar_t *v11; // rdx
  const struct XMLPROP_ITEM *v12; // rdi
  __int64 v13; // rax
  int *v14; // rcx
  int v15; // eax
  wchar_t *v17; // [rsp+30h] [rbp-58h]
  PROPVARIANT pvar; // [rsp+38h] [rbp-50h] BYREF

  PropValue = 0;
  if ( *((_DWORD *)a2 + 2) != 5 )
  {
    if ( *((_DWORD *)a2 + 2) == 6 )
    {
      v12 = (const struct XMLPROP_ITEM *)*((_QWORD *)a2 + 4);
    }
    else
    {
      if ( *((_DWORD *)a2 + 2) != 7 )
        goto LABEL_27;
      v12 = *(const struct XMLPROP_ITEM **)(*((_QWORD *)a2 + 2) + 32LL);
    }
    if ( v12 )
    {
      while ( PropValue >= 0 )
      {
        if ( ((*((_DWORD *)v12 + 2) - 1) & 0xFFFFFFFD) == 0 )
        {
          memset(&pvar, 0, sizeof(pvar));
          PropValue = PropsToXmlEngine::_GetPropValue((__int64 ***)this, v12, 0LL, &pvar);
          if ( PropValue >= 0 )
          {
            if ( pvar.vt )
            {
              PropValue = PropsToXmlEngine::_WritePropvarAttrib(this, *((const unsigned __int16 **)v12 + 2), &pvar);
              PropVariantClear(&pvar);
            }
          }
        }
        v12 = *(const struct XMLPROP_ITEM **)v12;
        if ( !v12 )
          goto LABEL_26;
      }
      return (unsigned int)PropValue;
    }
LABEL_27:
    v13 = *(_QWORD *)(*(_QWORD *)this + 16LL);
    if ( v13 )
    {
      v14 = *(int **)(v13 + 16);
      if ( v14 )
        v15 = *v14;
      else
        v15 = 0;
      if ( v15 > 0 )
      {
        PropValue = PropsToXmlEngine::_WritePendingElement(this, *(struct CXPContext **)this);
        if ( PropValue >= 0 )
          return (unsigned int)CXmlElement::WriteAttributes(
                                 *(CXmlElement **)(*(_QWORD *)this + 16LL),
                                 *((struct IXmlWriter **)this + 1));
      }
    }
    return (unsigned int)PropValue;
  }
  if ( !a3 || !a4->vt )
    goto LABEL_27;
  PropValue = PropsToXmlEngine::_WritePendingElement(this, *(struct CXPContext **)this);
  if ( PropValue < 0 )
    return (unsigned int)PropValue;
  PropValue = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const WCHAR *, _QWORD, const unsigned __int16 *))(**((_QWORD **)this + 1) + 56LL))(
                *((_QWORD *)this + 1),
                0LL,
                L"name",
                0LL,
                a3);
  if ( PropValue < 0 )
    return (unsigned int)PropValue;
  vt = a4->vt;
  if ( a4->vt == 31 || vt == 8 )
    goto LABEL_26;
  PropValue = -2147467259;
  v9 = &unk_1805FC028;
  v10 = 0;
  while ( *v9 != vt )
  {
    ++v10;
    v9 += 8;
    if ( v10 >= 0x13 )
    {
      v11 = v17;
      goto LABEL_13;
    }
  }
  PropValue = 0;
  v11 = (&off_1805FC020)[2 * (int)v10];
LABEL_13:
  if ( PropValue >= 0 )
  {
    PropValue = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const WCHAR *, _QWORD, wchar_t *))(**((_QWORD **)this + 1)
                                                                                            + 56LL))(
                  *((_QWORD *)this + 1),
                  0LL,
                  L"type",
                  0LL,
                  v11);
LABEL_26:
    if ( PropValue < 0 )
      return (unsigned int)PropValue;
    goto LABEL_27;
  }
  return (unsigned int)PropValue;
}
