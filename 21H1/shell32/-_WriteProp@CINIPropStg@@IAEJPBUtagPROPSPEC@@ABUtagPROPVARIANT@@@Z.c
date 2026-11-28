/*
 * XREFs of ?_WriteProp@CINIPropStg@@IAEJPBUtagPROPSPEC@@ABUtagPROPVARIANT@@@Z @ 0x69BAC0D8
 * Callers:
 *     ?WriteMultiple@CINIPropStg@@UAGJKQBUtagPROPSPEC@@QBUtagPROPVARIANT@@K@Z @ 0x69BAB9A0 (-WriteMultiple@CINIPropStg@@UAGJKQBUtagPROPSPEC@@QBUtagPROPVARIANT@@K@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetPropSettings@CINIPropStg@@IAEJPBUtagPROPSPEC@@PAUINIPROPSETTINGS@@@Z @ 0x69BABE6F (-_GetPropSettings@CINIPropStg@@IAEJPBUtagPROPSPEC@@PAUINIPROPSETTINGS@@@Z.c)
 */

HRESULT __userpurge CINIPropStg::_WriteProp@<eax>(
        CINIPropStg *this@<ecx>,
        int a2@<edi>,
        struct tagPROPSPEC *a3,
        const struct tagPROPVARIANT *propvar)
{
  HRESULT PropSettings; // esi
  BSTR v5; // edi
  signed int v7; // esi
  unsigned __int16 *v8; // eax
  int (__thiscall *v9)(_DWORD, _DWORD, unsigned int *, _BYTE *, int, BSTR); // ecx
  SIZE_T v11; // [esp-8h] [ebp-1B0h]
  BSTR pbstrOut; // [esp+Ch] [ebp-19Ch] BYREF
  unsigned int v14[50]; // [esp+10h] [ebp-198h] BYREF
  _BYTE v15[200]; // [esp+D8h] [ebp-D0h] BYREF
  __int16 v16; // [esp+1A0h] [ebp-8h]

  PropSettings = CINIPropStg::_GetPropSettings(this, a3, (struct INIPROPSETTINGS *)v14);
  if ( !PropSettings )
  {
    PropSettings = PropVariantToBSTR(propvar, &pbstrOut);
    if ( PropSettings >= 0 )
    {
      HIDWORD(v11) = a2;
      v5 = pbstrOut;
      if ( !v16 )
      {
        while ( *v5++ )
          ;
        v7 = v5 - (pbstrOut + 1) + 7;
        LODWORD(v11) = 2 * v7;
        v8 = (unsigned __int16 *)LocalAlloc(0x40u, v11);
        v5 = v8;
        if ( v8 )
          PropSettings = StringCchPrintfW((va_list)v8, v8, v7, L"%d,%s", propvar->vt, pbstrOut);
        else
          PropSettings = -2147287032;
      }
      if ( PropSettings >= 0 )
      {
        v9 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int *, _BYTE *, int, BSTR))(**((_DWORD **)this + 31) + 40);
        PropSettings = v9(v9, *((_DWORD *)this + 31), v14, v15, 1, v5);
      }
      if ( v5 != pbstrOut )
        LocalFree(v5);
      SysFreeString(pbstrOut);
    }
  }
  return PropSettings;
}
