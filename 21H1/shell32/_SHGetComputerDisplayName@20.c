/*
 * XREFs of _SHGetComputerDisplayName@20 @ 0x69AAC220
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetCachedComputerDescription@@YGJPBGPAGH@Z @ 0x69AABF9E (-_GetCachedComputerDescription@@YGJPBGPAGH@Z.c)
 *     ?_GetComputerDescription@@YGJPBGPAGK@Z @ 0x69AABFED (-_GetComputerDescription@@YGJPBGPAGK@Z.c)
 *     _SHCacheComputerDescription@8 @ 0x69AAC1A5 (_SHCacheComputerDescription@8.c)
 */

signed int __userpurge SHGetComputerDisplayName@<eax>(
        const unsigned __int16 *a1@<ebx>,
        unsigned __int16 *a2@<esi>,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        int a5,
        unsigned __int16 *a6,
        unsigned int a7)
{
  const unsigned __int16 *v7; // ecx
  signed int result; // eax
  bool v9; // sf
  int v10; // ebx
  BOOL v11; // esi
  const unsigned __int16 *v12; // ecx
  unsigned __int16 *v13; // eax
  unsigned __int16 *v14; // [esp-8h] [ebp-4A0h]
  const unsigned __int16 *v15; // [esp-4h] [ebp-49Ch]
  DWORD nSize; // [esp+8h] [ebp-490h] BYREF
  WCHAR Buffer[260]; // [esp+Ch] [ebp-48Ch] BYREF
  unsigned __int16 pvData[256]; // [esp+214h] [ebp-284h] BYREF
  WCHAR v19[64]; // [esp+414h] [ebp-84h] BYREF

  nSize = 260;
  *a6 = 0;
  if ( GetComputerNameW(Buffer, &nSize) )
  {
    v15 = a1;
    v10 = a5;
    v14 = a2;
    v11 = (a5 & 4) == 0;
    if ( !a3 || CompareStringW(0x7Fu, 1u, a3, -1, Buffer, -1) == 2 )
    {
      v10 = a5 | 1;
    }
    else
    {
      StringCchCopyW(260, (char *)Buffer, a3, (unsigned int)v14, v15);
      v11 = 0;
    }
    if ( a4 )
    {
      StringCchCopyW(256, (char *)pvData, a4, (unsigned int)v14, v15);
    }
    else if ( (v10 & 2) != 0 )
    {
      pvData[0] = 0;
    }
    else if ( (v10 & 1) != 0 )
    {
      _GetComputerDescription((va_list)pvData, (int)Buffer, v7, v14, (unsigned int)v15);
    }
    else if ( _GetCachedComputerDescription(pvData, Buffer, v7, v14, (int)v15) < 0 )
    {
      _GetComputerDescription((va_list)pvData, (int)Buffer, v12, v14, (unsigned int)v15);
      SHCacheComputerDescription(Buffer, pvData);
    }
    if ( (v10 & 0x10000) != 0 )
    {
      if ( !pvData[0] )
        return -2147467259;
      v13 = pvData;
    }
    else
    {
      if ( pvData[0] )
      {
        LoadStringW(g_hinst, v11 + 31154, v19, 64);
        return StringCchPrintfW((va_list)a6, a6, a7, v19, Buffer, pvData);
      }
      if ( v11 )
      {
        LoadStringW(g_hinst, 0x79B4u, v19, 64);
        return StringCchPrintfW((va_list)a6, a6, a7, v19, Buffer);
      }
      v13 = Buffer;
    }
    return StringCchCopyW(a7, (char *)a6, v13, (unsigned int)v14, v15);
  }
  else
  {
    result = GetLastError();
    v9 = result < 0;
    if ( result > 0 )
    {
      result = (unsigned __int16)result | 0x80070000;
      v9 = result < 0;
    }
    if ( !v9 )
      return -2147467259;
  }
  return result;
}
