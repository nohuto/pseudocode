/*
 * XREFs of ?_StgMakeUniqueNameWithCount@@YGJPAUIStorage@@PBGHKABU_GUID@@PAPAX@Z @ 0x69AEE0C2
 * Callers:
 *     _StgMakeUniqueName@20 @ 0x69AEE190 (_StgMakeUniqueName@20.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CreateStreamOrStorage@@YGJPAUIStorage@@PBGKABU_GUID@@PAPAX@Z @ 0x69AD335C (-CreateStreamOrStorage@@YGJPAUIStorage@@PBGKABU_GUID@@PAPAX@Z.c)
 *     ?_MakeUniqueNameFormat@@YGJPBGPAGH@Z @ 0x69AEDF82 (-_MakeUniqueNameFormat@@YGJPBGPAGH@Z.c)
 */

int __userpurge _StgMakeUniqueNameWithCount@<eax>(
        WCHAR *a1@<edx>,
        int a2@<ecx>,
        struct IStorage *a3,
        struct IStorage *a4,
        const unsigned __int16 *a5,
        _DWORD *a6,
        const struct _GUID *a7,
        void **a8)
{
  int UniqueNameFormat; // esi
  const unsigned __int16 *v11; // ecx
  int i; // edi
  unsigned __int16 *v14; // [esp+0h] [ebp-428h]
  const struct _GUID *v15; // [esp+0h] [ebp-428h]
  int v16; // [esp+4h] [ebp-424h]
  void **v17; // [esp+4h] [ebp-424h]
  unsigned __int16 v18[260]; // [esp+14h] [ebp-414h] BYREF
  unsigned __int16 v19[260]; // [esp+21Ch] [ebp-20Ch] BYREF

  UniqueNameFormat = -2147024809;
  if ( a1 )
  {
    if ( lstrlenW(a1) < 254 )
    {
      UniqueNameFormat = _MakeUniqueNameFormat(v19, a1, v11, v14, v16);
      if ( UniqueNameFormat >= 0 )
      {
        UniqueNameFormat = -2147286960;
        for ( i = 2; i < 1000; ++i )
        {
          if ( UniqueNameFormat != -2147286960 )
            break;
          UniqueNameFormat = StringCchPrintfW((va_list)i, v18, 260, v19, i);
          if ( UniqueNameFormat >= 0 )
            UniqueNameFormat = CreateStreamOrStorage((int)v18, a2, a4, a5, a6, v15, v17);
        }
      }
    }
  }
  return UniqueNameFormat;
}
