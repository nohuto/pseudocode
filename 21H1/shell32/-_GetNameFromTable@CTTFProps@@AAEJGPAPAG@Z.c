/*
 * XREFs of ?_GetNameFromTable@CTTFProps@@AAEJGPAPAG@Z @ 0x69BBC723
 * Callers:
 *     ?GetAuthor@CTTFProps@@UAEJPAPAG@Z @ 0x69BBBC00 (-GetAuthor@CTTFProps@@UAEJPAPAG@Z.c)
 *     ?GetCopyright@CTTFProps@@UAEJPAPAG@Z @ 0x69BBBC40 (-GetCopyright@CTTFProps@@UAEJPAPAG@Z.c)
 *     ?GetDescription@CTTFProps@@UAEJPAPAG@Z @ 0x69BBBC90 (-GetDescription@CTTFProps@@UAEJPAPAG@Z.c)
 *     ?GetLicense@CTTFProps@@UAEJPAPAG@Z @ 0x69BBBD70 (-GetLicense@CTTFProps@@UAEJPAPAG@Z.c)
 *     ?GetManufacturer@CTTFProps@@UAEJPAPAG@Z @ 0x69BBBD90 (-GetManufacturer@CTTFProps@@UAEJPAPAG@Z.c)
 *     ?GetTitle@CTTFProps@@UAEJPAUtagPROPVARIANT@@@Z @ 0x69BBBDD0 (-GetTitle@CTTFProps@@UAEJPAUtagPROPVARIANT@@@Z.c)
 *     ?GetTrademark@CTTFProps@@UAEJPAPAG@Z @ 0x69BBBE70 (-GetTrademark@CTTFProps@@UAEJPAPAG@Z.c)
 * Callees:
 *     ?SHSysAllocString@@YGJPBGPAPAG@Z @ 0x699672CE (-SHSysAllocString@@YGJPBGPAPAG@Z.c)
 *     ?_GetSmartNameString@CTTFProps@@AAEJGGPAPAG@Z @ 0x69BBCA3A (-_GetSmartNameString@CTTFProps@@AAEJGGPAPAG@Z.c)
 */

int __fastcall CTTFProps::_GetNameFromTable(CTTFProps *this, int a2, unsigned __int16 a3, unsigned __int16 **a4)
{
  CTTFProps *v4; // edx
  int SmartNameString; // esi
  LPVOID pv; // [esp+Ch] [ebp-4h] BYREF

  v4 = this;
  *a4 = 0;
  if ( !*((_DWORD *)this + 11) )
    return -2147467259;
  pv = 0;
  if ( a3 > 8u )
  {
    switch ( a3 )
    {
      case 9u:
        this = (CTTFProps *)*((_DWORD *)this + 17);
        goto LABEL_20;
      case 0xAu:
        this = (CTTFProps *)*((_DWORD *)this + 19);
        goto LABEL_20;
      case 0xDu:
        this = (CTTFProps *)*((_DWORD *)this + 20);
        goto LABEL_20;
    }
  }
  else
  {
    switch ( a3 )
    {
      case 8u:
        this = (CTTFProps *)*((_DWORD *)this + 18);
        goto LABEL_20;
      case 0u:
        this = (CTTFProps *)*((_DWORD *)this + 16);
        goto LABEL_20;
      case 4u:
        this = (CTTFProps *)*((_DWORD *)this + 15);
        goto LABEL_20;
      case 5u:
        this = (CTTFProps *)*((_DWORD *)this + 22);
        goto LABEL_20;
      case 7u:
        this = (CTTFProps *)*((_DWORD *)this + 23);
LABEL_20:
        pv = this;
        if ( this && *(_WORD *)this )
          return SHSysAllocString((const OLECHAR *)this, a4);
        break;
    }
  }
  SmartNameString = CTTFProps::_GetSmartNameString(v4, (unsigned __int16)this, a3, (unsigned __int16 **)&pv);
  if ( !SmartNameString )
  {
    SmartNameString = SHSysAllocString((const OLECHAR *)pv, a4);
    CoTaskMemFree(pv);
  }
  return SmartNameString;
}
