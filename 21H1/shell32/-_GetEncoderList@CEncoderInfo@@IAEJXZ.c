/*
 * XREFs of ?_GetEncoderList@CEncoderInfo@@IAEJXZ @ 0x698A6ADE
 * Callers:
 *     ?_GetEncoderFromFormat@CEncoderInfo@@IAEJABU_GUID@@PAU2@@Z @ 0x698A6873 (-_GetEncoderFromFormat@CEncoderInfo@@IAEJABU_GUID@@PAU2@@Z.c)
 *     ?_GetDataFormatFromPath@CEncoderInfo@@IAEJPBGPAU_GUID@@@Z @ 0x69AF720F (-_GetDataFormatFromPath@CEncoderInfo@@IAEJPBGPAU_GUID@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CEncoderInfo::_GetEncoderList(CEncoderInfo *this)
{
  int v2; // esi
  _DWORD *v3; // esi
  HLOCAL v4; // eax
  SIZE_T v6; // [esp-4h] [ebp-14h]
  SIZE_T uBytes; // [esp+8h] [ebp-8h] BYREF

  v2 = 0;
  if ( !*((_DWORD *)this + 2) )
  {
    v3 = (_DWORD *)((char *)this + 4);
    if ( GdipGetImageEncodersSize((char *)this + 4, &uBytes) )
    {
      return -2147467259;
    }
    else
    {
      LODWORD(v6) = uBytes;
      v4 = LocalAlloc(0x40u, v6);
      *((_DWORD *)this + 2) = v4;
      if ( v4 )
      {
        if ( GdipGetImageEncoders(*v3, uBytes, v4) )
        {
          v2 = -2147467259;
          LocalFree(*((HLOCAL *)this + 2));
          *((_DWORD *)this + 2) = 0;
        }
        else
        {
          return 0;
        }
      }
      else
      {
        return -2147024882;
      }
    }
  }
  return v2;
}
