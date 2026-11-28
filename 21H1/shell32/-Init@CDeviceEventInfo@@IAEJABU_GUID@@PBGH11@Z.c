/*
 * XREFs of ?Init@CDeviceEventInfo@@IAEJABU_GUID@@PBGH11@Z @ 0x69ACB679
 * Callers:
 *     ?CreateInstance@CDeviceEventInfo@@SGJABU_GUID@@PBGH11PAPAV1@@Z @ 0x69ACA7A3 (-CreateInstance@CDeviceEventInfo@@SGJABU_GUID@@PBGH11PAPAV1@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __thiscall CDeviceEventInfo::Init(
        CDeviceEventInfo *this,
        const struct _GUID *a2,
        LPCWSTR psz,
        int a4,
        LPCWSTR a5,
        const unsigned __int16 *a6)
{
  HRESULT v7; // edx

  v7 = SHStrDupW(psz, (LPWSTR *)this + 5);
  if ( v7 >= 0 )
  {
    v7 = SHStrDupW(a5, (LPWSTR *)this + 8);
    if ( v7 >= 0 )
    {
      *(struct _GUID *)((char *)this + 4) = *a2;
      *((_DWORD *)this + 7) = a4;
      if ( a6 )
        return SHStrDupW(a6, (LPWSTR *)this + 6);
    }
  }
  return v7;
}
