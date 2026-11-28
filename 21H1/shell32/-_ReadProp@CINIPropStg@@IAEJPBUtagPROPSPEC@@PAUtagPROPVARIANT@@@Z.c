/*
 * XREFs of ?_ReadProp@CINIPropStg@@IAEJPBUtagPROPSPEC@@PAUtagPROPVARIANT@@@Z @ 0x69BABF42
 * Callers:
 *     ?ReadMultiple@CINIPropStg@@UAGJKQBUtagPROPSPEC@@QAUtagPROPVARIANT@@@Z @ 0x69BAB6A0 (-ReadMultiple@CINIPropStg@@UAGJKQBUtagPROPSPEC@@QAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _InitPropVariantFromStringEx@12 @ 0x69967266 (_InitPropVariantFromStringEx@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetPropSettings@CINIPropStg@@IAEJPBUtagPROPSPEC@@PAUINIPROPSETTINGS@@@Z @ 0x69BABE6F (-_GetPropSettings@CINIPropStg@@IAEJPBUtagPROPSPEC@@PAUINIPROPSETTINGS@@@Z.c)
 */

HRESULT __thiscall CINIPropStg::_ReadProp(PROPVARIANT *this, struct tagPROPSPEC *a2, PROPVARIANT *pvarDest)
{
  PROPID propid; // eax
  int PropSettings; // edi
  WCHAR *v6; // esi
  VARTYPE v7; // ax
  PWSTR v8; // eax
  const struct _GUID *v10; // [esp+0h] [ebp-9B0h]
  const struct _GUID *v11; // [esp+4h] [ebp-9ACh]
  PCWSTR pszSource; // [esp+10h] [ebp-9A0h] BYREF
  unsigned int v13[50]; // [esp+14h] [ebp-99Ch] BYREF
  _BYTE v14[200]; // [esp+DCh] [ebp-8D4h] BYREF
  VARTYPE v15; // [esp+1A4h] [ebp-80Ch]
  int piRet; // [esp+1A8h] [ebp-808h] BYREF
  WCHAR pszOutBuf[1024]; // [esp+1ACh] [ebp-804h] BYREF

  piRet = (int)this;
  *(_QWORD *)&pvarDest->vt = 0LL;
  pvarDest->hVal.QuadPart = 0LL;
  if ( a2->ulKind == 1 && (propid = a2->propid, propid < 2) || (propid = a2->propid, propid >= 0x80000000) )
  {
    if ( propid == 1 )
      return PropVariantCopy(pvarDest, this + 1);
    else
      return -2147418113;
  }
  PropSettings = CINIPropStg::_GetPropSettings((CINIPropStg *)this, a2, (struct INIPROPSETTINGS *)v13);
  if ( PropSettings >= 0 )
  {
    PropSettings = (*(int (__thiscall **)(_DWORD, LONG, unsigned int *, _BYTE *, _DWORD, int, PCWSTR *))(*this[7].cal.pElems + 24))(
                     *(_DWORD *)(*this[7].cal.pElems + 24),
                     this[7].hVal.HighPart,
                     v13,
                     v14,
                     0,
                     1,
                     &pszSource);
    if ( PropSettings >= 0 )
    {
      v6 = (WCHAR *)pszSource;
      if ( IsEqualGUID(v10, v11) && a2->ulKind == 1 && a2->propid == 6 )
      {
        if ( SHLoadIndirectString(v6, pszOutBuf, 0x400u, 0) >= 0 )
          v6 = pszOutBuf;
        goto LABEL_14;
      }
      v7 = v15;
      if ( v15 )
        goto LABEL_22;
      v8 = StrChrW(v6, 0x2Cu);
      if ( v8 )
      {
        *v8 = 0;
        v6 = v8 + 1;
        if ( !StrToIntExW(pszSource, 0, &piRet) )
        {
LABEL_14:
          v7 = v15;
          goto LABEL_21;
        }
        v7 = piRet;
      }
      else
      {
        v6 = (WCHAR *)pszSource;
        v7 = 31;
      }
      v15 = v7;
LABEL_21:
      if ( !v7 )
      {
LABEL_23:
        CoTaskMemFree((LPVOID)pszSource);
        return PropSettings;
      }
LABEL_22:
      PropSettings = InitPropVariantFromStringEx(v6, v7, pvarDest);
      goto LABEL_23;
    }
  }
  return PropSettings;
}
