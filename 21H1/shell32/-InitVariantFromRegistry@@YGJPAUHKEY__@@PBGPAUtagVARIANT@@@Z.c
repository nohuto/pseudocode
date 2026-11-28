/*
 * XREFs of ?InitVariantFromRegistry@@YGJPAUHKEY__@@PBGPAUtagVARIANT@@@Z @ 0x698A8F35
 * Callers:
 *     ?_GetExtPropVariantFromCachedName@CControlPanelFolder@@AAEJHABU_tagpropertykey@@PAGHPAUtagVARIANT@@@Z @ 0x698AAA41 (-_GetExtPropVariantFromCachedName@CControlPanelFolder@@AAEJHABU_tagpropertykey@@PAGHPAUtagVARIAN.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge InitVariantFromRegistry@<eax>(
        const WCHAR *a1@<edx>,
        HKEY a2@<ecx>,
        HKEY a3,
        const unsigned __int16 *a4,
        struct tagVARIANT *a5)
{
  LSTATUS ValueW; // eax
  signed int v6; // esi
  bool v7; // sf
  LSTATUS v9; // eax
  bool v10; // sf
  UINT v11; // eax
  BSTR v12; // ecx
  __int16 v13; // [esp-4h] [ebp-28h]
  DWORD pcbData; // [esp+14h] [ebp-10h] BYREF
  int pvData; // [esp+18h] [ebp-Ch] BYREF
  DWORD pdwType; // [esp+1Ch] [ebp-8h] BYREF

  pcbData = 4;
  *(_DWORD *)a3 = 0;
  *((_DWORD *)a3 + 1) = 0;
  *((_DWORD *)a3 + 2) = 0;
  *((_DWORD *)a3 + 3) = 0;
  ValueW = SHRegGetValueW(a2, 0, a1, 0xFFFF, &pdwType, &pvData, &pcbData);
  v6 = ValueW;
  v7 = ValueW < 0;
  if ( ValueW > 0 )
  {
    v6 = (unsigned __int16)ValueW | 0x80070000;
    v7 = 1;
  }
  if ( !v7 || v6 == -2147024662 )
  {
    if ( !pdwType )
      return -2147467263;
    if ( pdwType <= 2 )
    {
      v11 = pcbData;
      if ( pcbData <= 0x208 )
      {
        v11 = 520;
        pcbData = 520;
      }
      v12 = SysAllocStringByteLen(0, v11);
      *((_DWORD *)a3 + 2) = v12;
      if ( !v12 )
        return -2147024882;
      v6 = SHLoadRegUIStringW(a2, a1, v12, pcbData >> 1);
      if ( v6 < 0 )
      {
        SysFreeString(*((BSTR *)a3 + 2));
        *((_DWORD *)a3 + 2) = 0;
        return v6;
      }
      v13 = 8;
      goto LABEL_8;
    }
    if ( pdwType == 4 )
    {
      *((_DWORD *)a3 + 2) = pvData;
      v13 = 19;
LABEL_8:
      *(_WORD *)a3 = v13;
      return v6;
    }
    if ( pdwType != 11 )
      return -2147467263;
    v9 = SHRegGetValueW(a2, 0, a1, 72, 0, a3 + 2, &pcbData);
    v6 = v9;
    v10 = v9 < 0;
    if ( v9 > 0 )
    {
      v6 = (unsigned __int16)v9 | 0x80070000;
      v10 = 1;
    }
    if ( !v10 )
    {
      v13 = 21;
      goto LABEL_8;
    }
  }
  return v6;
}
