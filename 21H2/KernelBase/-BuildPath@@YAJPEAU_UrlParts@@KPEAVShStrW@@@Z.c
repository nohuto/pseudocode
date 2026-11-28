/*
 * XREFs of ?BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x18001FD84
 * Callers:
 *     ?BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x180021174 (-BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 *     ?BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x1800213F8 (-BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 * Callees:
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x18001D804 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x18001E420 (-BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z.c)
 *     ?FirstLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x18001FD50 (-FirstLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 */

__int64 __fastcall BuildPath(struct _UrlParts *a1, __int64 a2, const unsigned __int16 **a3)
{
  unsigned int v3; // edx
  int v4; // edi
  unsigned int v5; // esi
  int v8; // eax
  unsigned int v9; // edx
  unsigned int v11; // r15d
  int v12; // eax
  unsigned int v13; // [rsp+30h] [rbp-20h] BYREF
  WCHAR String; // [rsp+38h] [rbp-18h] BYREF

  v3 = *((_DWORD *)a1 + 10);
  v4 = 0;
  v5 = 0;
  v13 = 0;
  if ( !v3 )
    goto LABEL_5;
  v8 = BuildSegments(*((unsigned __int16 **)a1 + 4), v3, a3, *(_DWORD *)a1 & 0x100, (int *)&v13);
  v5 = v13;
  v4 = v8;
  if ( v13 )
  {
    String = 47;
    ShStrW::Append((ShStrW *)a3, &String, 1u);
  }
  if ( v4 >= 0 )
  {
LABEL_5:
    v9 = *((_DWORD *)a1 + 14);
    if ( v9 )
    {
      v11 = v5;
      v12 = BuildSegments(*((unsigned __int16 **)a1 + 6), v9, a3, v5 == 0, (int *)&v13);
      v5 = v13;
      v4 = v12;
      if ( v13 )
      {
        String = 47;
        ShStrW::Append((ShStrW *)a3, &String, 1u);
      }
      if ( v4 == 1 )
        v5 = v11;
    }
  }
  if ( !v5
    && ((*(_DWORD *)a1 & 0x1000) != 0
     || !FirstLiveSegment(*((unsigned __int16 **)a1 + 4), &v13, *((_DWORD *)a1 + 10))
     && !FirstLiveSegment(*((unsigned __int16 **)a1 + 6), &v13, *((_DWORD *)a1 + 14))
     && (*(_DWORD *)a1 & 0x100) != 0) )
  {
    String = 47;
    return (unsigned int)ShStrW::Append((ShStrW *)a3, &String, 1u);
  }
  return (unsigned int)v4;
}
