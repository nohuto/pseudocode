/*
 * XREFs of ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x18001D804
 * Callers:
 *     ?WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z @ 0x180003C3C (-WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z.c)
 *     ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x18001E420 (-BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z.c)
 *     ?BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x18001FD84 (-BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z @ 0x18002084C (-SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z.c)
 *     ?BuildServer@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z @ 0x180021290 (-BuildServer@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x1800213F8 (-BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?BuildQuery@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z @ 0x1800214E4 (-BuildQuery@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x18006CB64 (-UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     ?InternetGetPart@@YAJKPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x18007D36C (-InternetGetPart@@YAJKPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800E7F44 (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 * Callees:
 *     lstrlenW @ 0x18001E890 (lstrlenW.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180020A30 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800320D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800326DC (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall ShStrW::Append(ShStrW *this, LPCWSTR lpString, unsigned int a3)
{
  unsigned int v3; // r14d
  __int64 v6; // rbx
  void *v7; // rcx
  unsigned int v8; // eax
  signed int v9; // edi
  unsigned int v10; // esi
  __int64 v11; // r9
  __int64 v12; // rdx
  _WORD *v13; // rax
  __int64 v14; // r8
  char *v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  signed __int64 v18; // r15
  __int16 v19; // r8
  char *v20; // rax
  unsigned __int16 *v22; // rbx
  unsigned __int16 *v23; // [rsp+58h] [rbp+10h] BYREF

  v3 = a3;
  if ( lpString )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( *(_WORD *)(*((_QWORD *)this + 17) + 2 * v6) );
    if ( a3 == -1 )
      v3 = lstrlenW(lpString);
    v7 = (void *)*((unsigned int *)this + 36);
    v8 = v6 + v3 + 1;
    v9 = 0;
    v10 = (unsigned int)v7;
    if ( v8 > (unsigned int)v7 )
    {
      do
        v10 *= 4;
      while ( v8 > v10 );
      if ( v10 != (_DWORD)v7 )
      {
        v23 = 0LL;
        if ( is_mul_ok(v10, 2uLL) )
        {
          v9 = CTLocalAllocPolicy::Alloc(v7, (v10 * (unsigned __int128)2uLL) >> 64, 2LL * v10, (void **)&v23);
          if ( v9 >= 0 )
          {
            v22 = v23;
            v9 = StringCchCopyW(v23, v10, *((const unsigned __int16 **)this + 17));
            ShStrW::Reset(this);
            *((_DWORD *)this + 36) = v10;
            *((_QWORD *)this + 17) = v22;
          }
        }
        else
        {
          v9 = -2147024362;
        }
      }
    }
    if ( v9 >= 0 )
    {
      v11 = *((unsigned int *)this + 36);
      v9 = 0;
      if ( (unsigned __int64)(v11 - 1) > 0x7FFFFFFE )
        v9 = -2147024809;
      if ( v9 < 0 )
        goto LABEL_34;
      v12 = (unsigned int)v11;
      v13 = (_WORD *)*((_QWORD *)this + 17);
      if ( *((_DWORD *)this + 36) )
      {
        do
        {
          if ( !*v13 )
            break;
          ++v13;
          --v12;
        }
        while ( v12 );
      }
      v9 = v12 == 0 ? 0x80070057 : 0;
      if ( v12 )
        v14 = v11 - v12;
      else
LABEL_34:
        v14 = 0LL;
      if ( v9 >= 0 )
      {
        if ( v3 > 0x7FFFFFFEuLL )
        {
          return (unsigned int)-2147024809;
        }
        else
        {
          v15 = (char *)(*((_QWORD *)this + 17) + 2 * v14);
          v16 = v11 - v14;
          if ( v11 != v14 )
          {
            v17 = v3;
            v18 = (char *)lpString - v15;
            do
            {
              if ( !v17 )
                break;
              v19 = *(_WORD *)&v15[v18];
              if ( !v19 )
                break;
              *(_WORD *)v15 = v19;
              --v17;
              v15 += 2;
              --v16;
            }
            while ( v16 );
          }
          v20 = v15 - 2;
          if ( v16 )
            v20 = v15;
          v9 = v16 == 0 ? 0x8007007A : 0;
          *(_WORD *)v20 = 0;
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v9;
}
