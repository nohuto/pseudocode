/*
 * XREFs of ??$_Unique@PAVString@Internal@Windows@@@std@@YGPAVString@Internal@Windows@@PAV123@0@Z @ 0x101D81DB
 * Callers:
 *     ?GetSortedUniqueProcessList@BroadcastDVRComponent@@AAEXABV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@AAV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@3@@Z @ 0x101DAB28 (-GetSortedUniqueProcessList@BroadcastDVRComponent@@AAEXABV-$vector@U-$pair@KVString@Internal@Win.c)
 * Callees:
 *     ??8Internal@Windows@@YG_NABVString@01@0@Z @ 0x101D8807 (--8Internal@Windows@@YG_NABVString@01@0@Z.c)
 */

HSTRING *__fastcall std::_Unique<Windows::Internal::String *>(HSTRING *a1, HSTRING *a2)
{
  HSTRING *result; // eax
  HSTRING *v3; // edi
  HSTRING *i; // esi
  HSTRING *v5; // ebx

  result = a2;
  if ( a1 != a2 )
  {
    v3 = a1;
    for ( i = a1 + 1; i != result; ++i )
    {
      v5 = i + 1;
      if ( (unsigned __int8)Windows::Internal::operator==(v3, i) )
      {
        while ( v5 != a2 )
        {
          if ( !(unsigned __int8)Windows::Internal::operator==(v3, v5) )
          {
            if ( *++v3 )
            {
              WindowsDeleteString(*v3);
              *v3 = 0;
            }
            *v3 = *v5;
            *v5 = 0;
          }
          ++v5;
        }
        return v3 + 1;
      }
      result = a2;
      v3 = i;
    }
  }
  return result;
}
