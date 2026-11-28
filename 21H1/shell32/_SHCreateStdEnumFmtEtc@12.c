/*
 * XREFs of _SHCreateStdEnumFmtEtc@12 @ 0x69A0FB70
 * Callers:
 *     _CStdEnumFmt_Clone@8 @ 0x69A0FA50 (_CStdEnumFmt_Clone@8.c)
 *     _SHCreateStdEnumFmtEtcEx@16 @ 0x69A0FBFD (_SHCreateStdEnumFmtEtcEx@16.c)
 *     ?EnumFormatEtc@CMVPTokenData@@UAGJKPAPAUIEnumFORMATETC@@@Z @ 0x69B392C0 (-EnumFormatEtc@CMVPTokenData@@UAGJKPAPAUIEnumFORMATETC@@@Z.c)
 * Callees:
 *     _ULongLongToUInt@12 @ 0x6995F56F (_ULongLongToUInt@12.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 */

HRESULT __stdcall SHCreateStdEnumFmtEtc(UINT cfmt, const FORMATETC afmt[], IEnumFORMATETC **ppenumFormatEtc)
{
  int v3; // edi
  IEnumFORMATETC *v4; // esi
  SIZE_T v6; // [esp-4h] [ebp-14h]
  size_t v7; // [esp-4h] [ebp-14h]
  UINT *v8; // [esp+0h] [ebp-10h]
  unsigned int v9; // [esp+Ch] [ebp-4h]

  v3 = ULongLongToUInt(20LL * (cfmt != 0 ? cfmt - 1 : 0), v8);
  *ppenumFormatEtc = 0;
  if ( v3 >= 0 )
  {
    if ( v9 >= 0xFFFFFFDC )
    {
      return -2147024362;
    }
    else
    {
      LODWORD(v6) = v9 + 36;
      v4 = (IEnumFORMATETC *)LocalAlloc(0x40u, v6);
      if ( v4 )
      {
        v3 = 0;
        v4->__vftable = (IEnumFORMATETC_vtbl *)&c_CStdEnumFmtVtbl;
        v4[1].__vftable = (IEnumFORMATETC_vtbl *)1;
        v4[3].__vftable = (IEnumFORMATETC_vtbl *)cfmt;
        LODWORD(v7) = 20 * cfmt;
        memcpy(&v4[4], afmt, v7);
        *ppenumFormatEtc = v4;
      }
      else
      {
        return -2147024882;
      }
    }
  }
  return v3;
}
