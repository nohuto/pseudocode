/*
 * XREFs of ?_GetPropSettings@CINIPropStg@@IAEJPBUtagPROPSPEC@@PAUINIPROPSETTINGS@@@Z @ 0x69BABE6F
 * Callers:
 *     ?DeleteMultiple@CINIPropStg@@UAGJKQBUtagPROPSPEC@@@Z @ 0x69BAAD30 (-DeleteMultiple@CINIPropStg@@UAGJKQBUtagPROPSPEC@@@Z.c)
 *     ?_ReadProp@CINIPropStg@@IAEJPBUtagPROPSPEC@@PAUtagPROPVARIANT@@@Z @ 0x69BABF42 (-_ReadProp@CINIPropStg@@IAEJPBUtagPROPSPEC@@PAUtagPROPVARIANT@@@Z.c)
 *     ?_WriteProp@CINIPropStg@@IAEJPBUtagPROPSPEC@@ABUtagPROPVARIANT@@@Z @ 0x69BAC0D8 (-_WriteProp@CINIPropStg@@IAEJPBUtagPROPSPEC@@ABUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?ReadIniPropSettingsFromReg@@YGJPAUHKEY__@@PBGPAUINIPROPSETTINGS@@@Z @ 0x69BAB59D (-ReadIniPropSettingsFromReg@@YGJPAUHKEY__@@PBGPAUINIPROPSETTINGS@@@Z.c)
 */

int __thiscall CINIPropStg::_GetPropSettings(CINIPropStg *this, struct tagPROPSPEC *a2, struct INIPROPSETTINGS *pvData)
{
  int result; // eax
  size_t v5; // [esp-4h] [ebp-34h]
  const unsigned __int16 *v6; // [esp+0h] [ebp-30h]
  unsigned int v7; // [esp+0h] [ebp-30h]
  unsigned __int16 *v8; // [esp+4h] [ebp-2Ch]
  const unsigned __int16 *v9; // [esp+4h] [ebp-2Ch]
  unsigned __int16 v10[16]; // [esp+Ch] [ebp-24h] BYREF

  LODWORD(v5) = 402;
  memset(pvData, 0, v5);
  if ( a2->ulKind )
  {
    if ( a2->propid - 2 > 0x7FFFFFFD )
    {
      return 1;
    }
    else if ( !*((_DWORD *)this + 30)
           || StringCchPrintfW((va_list)a2, v10, 15, L"%d", a2->propid) < 0
           || (result = ReadIniPropSettingsFromReg(v10, *((HKEY *)this + 30), pvData, v6, (struct INIPROPSETTINGS *)v8),
               result < 0) )
    {
      result = StringCchCopyW(100, (char *)pvData, (unsigned __int16 *)this + 18, (unsigned int)v6, v8);
      if ( result >= 0 )
        return StringCchPrintfW((va_list)a2, (unsigned __int16 *)pvData + 100, 100, L"Prop%d", a2->propid);
    }
  }
  else
  {
    result = StringCchCopyW(100, (char *)pvData, (unsigned __int16 *)this + 18, (unsigned int)v6, v8);
    if ( result >= 0 )
      return StringCchCopyW(100, (char *)pvData + 200, a2->lpwstr, v7, v9);
  }
  return result;
}
