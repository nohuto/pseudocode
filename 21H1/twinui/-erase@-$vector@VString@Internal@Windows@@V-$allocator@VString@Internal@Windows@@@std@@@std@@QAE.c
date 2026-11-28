/*
 * XREFs of ?erase@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VString@Internal@Windows@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VString@Internal@Windows@@@std@@@std@@@2@0@Z @ 0x101DE3E3
 * Callers:
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AAEXPAUIApplicationView@@PAUBroadcastDVRActiveAppInfo@@@Z @ 0x101D9CF5 (-EvaluateAppForGameMode@BroadcastDVRComponent@@AAEXPAUIApplicationView@@PAUBroadcastDVRActiveApp.c)
 *     ?GetSortedUniqueProcessList@BroadcastDVRComponent@@AAEXABV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@AAV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@3@@Z @ 0x101DAB28 (-GetSortedUniqueProcessList@BroadcastDVRComponent@@AAEXABV-$vector@U-$pair@KVString@Internal@Win.c)
 * Callees:
 *     <none>
 */

HSTRING **__thiscall std::vector<Windows::Internal::String>::erase(
        HSTRING **this,
        HSTRING **a2,
        HSTRING *a3,
        HSTRING *a4)
{
  HSTRING *v4; // eax
  HSTRING *v6; // edi
  HSTRING *v7; // esi
  HSTRING *v8; // ecx
  HSTRING *v9; // ecx
  HSTRING *v10; // edi
  HSTRING *v12; // [esp+Ch] [ebp-4h]
  HSTRING *v13; // [esp+Ch] [ebp-4h]

  v4 = a3;
  v6 = a4;
  v7 = *this;
  if ( a3 == *this )
  {
    v8 = this[1];
    v12 = v8;
    if ( a4 == v8 )
    {
      if ( v7 == v8 )
      {
LABEL_19:
        this[1] = v7;
        goto LABEL_20;
      }
      do
      {
        if ( *v7 )
        {
          WindowsDeleteString(*v7);
          v8 = v12;
        }
        ++v7;
      }
      while ( v7 != v8 );
      v7 = *this;
LABEL_18:
      v4 = a3;
      goto LABEL_19;
    }
  }
  if ( a3 != a4 )
  {
    v9 = this[1];
    v7 = a3;
    v13 = v9;
    if ( a4 != v9 )
    {
      do
      {
        if ( *v7 )
        {
          WindowsDeleteString(*v7);
          *v7 = 0;
          v9 = v13;
        }
        *v7++ = *v6;
        *v6++ = 0;
      }
      while ( v6 != v9 );
      v9 = this[1];
      v4 = a3;
      v13 = v9;
    }
    v10 = v7;
    if ( v7 == v9 )
      goto LABEL_19;
    do
    {
      if ( *v10 )
      {
        WindowsDeleteString(*v10);
        v9 = v13;
      }
      ++v10;
    }
    while ( v10 != v9 );
    goto LABEL_18;
  }
LABEL_20:
  *a2 = v4;
  return a2;
}
