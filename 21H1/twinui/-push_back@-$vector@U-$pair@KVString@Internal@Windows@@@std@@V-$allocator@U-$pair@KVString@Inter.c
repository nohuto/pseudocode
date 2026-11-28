/*
 * XREFs of ?push_back@?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@QAEX$$QAU?$pair@KVString@Internal@Windows@@@2@@Z @ 0x101DE54A
 * Callers:
 *     ?GetNonServiceProcessListAndIds@BroadcastDVRComponent@@AAEXAAV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@@Z @ 0x101DA907 (-GetNonServiceProcessListAndIds@BroadcastDVRComponent@@AAEXAAV-$vector@U-$pair@KVString@Internal.c)
 * Callees:
 *     ?_Reserve@?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@IAEXI@Z @ 0x101DDFA7 (-_Reserve@-$vector@U-$pair@KVString@Internal@Windows@@@std@@V-$allocator@U-$pair@KVString@Intern.c)
 */

HSTRING __thiscall std::vector<std::pair<unsigned long,Windows::Internal::String>>::push_back(int this, _DWORD *a2)
{
  _DWORD *v3; // ecx
  HSTRING *v5; // edx
  int v6; // edi
  HSTRING result; // eax

  v3 = *(_DWORD **)(this + 4);
  if ( a2 < v3 && *(_DWORD *)this <= (unsigned int)a2 )
  {
    v5 = *(HSTRING **)this;
    v6 = ((int)a2 - *(_DWORD *)this) >> 3;
    if ( v3 == *(_DWORD **)(this + 8) )
    {
      std::vector<std::pair<unsigned long,Windows::Internal::String>>::_Reserve((HSTRING **)this, (int)v3);
      v5 = *(HSTRING **)this;
      v3 = *(_DWORD **)(this + 4);
    }
    *v3 = v5[2 * v6];
    result = v5[2 * v6 + 1];
    v3[1] = result;
    v5[2 * v6 + 1] = 0;
  }
  else
  {
    if ( v3 == *(_DWORD **)(this + 8) )
    {
      std::vector<std::pair<unsigned long,Windows::Internal::String>>::_Reserve((HSTRING **)this, (int)v3);
      v3 = *(_DWORD **)(this + 4);
    }
    *v3 = *a2;
    result = (HSTRING)a2[1];
    v3[1] = result;
    a2[1] = 0;
  }
  *(_DWORD *)(this + 4) += 8;
  return result;
}
