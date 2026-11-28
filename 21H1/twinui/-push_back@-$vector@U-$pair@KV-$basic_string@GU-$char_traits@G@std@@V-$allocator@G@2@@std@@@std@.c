/*
 * XREFs of ?push_back@?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QAEX$$QAU?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@Z @ 0x10277B28
 * Callers:
 *     ?GetNonServiceProcessListAndIds@GamingOverlayExperienceManager@@AAEXAAV?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@K@Z @ 0x1026F855 (-GetNonServiceProcessListAndIds@GamingOverlayExperienceManager@@AAEXAAV-$vector@U-$pair@KV-$basi.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@$$QAV01@@Z @ 0x100F0130 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@$$QAV01@@Z.c)
 *     ?_Reserve@?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@IAEXI@Z @ 0x10276667 (-_Reserve@-$vector@U-$pair@KV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@.c)
 */

_DWORD *__thiscall std::vector<std::pair<unsigned long,std::wstring>>::push_back(int this, _DWORD *a2)
{
  _DWORD *v3; // edi
  int v5; // ebx
  void **v6; // edx
  void **v7; // eax
  _DWORD *result; // eax

  v3 = *(_DWORD **)(this + 4);
  if ( a2 < v3 && *(_DWORD *)this <= (unsigned int)a2 )
  {
    v5 = ((int)a2 - *(_DWORD *)this) / 28;
    if ( v3 == *(_DWORD **)(this + 8) )
    {
      std::vector<std::pair<unsigned long,std::wstring>>::_Reserve((void ***)this, 28);
      v3 = *(_DWORD **)(this + 4);
    }
    v6 = *(void ***)this;
    *v3 = *(_DWORD *)(28 * v5 + *(_DWORD *)this);
    v7 = &v6[7 * v5 + 1];
  }
  else
  {
    if ( v3 == *(_DWORD **)(this + 8) )
    {
      std::vector<std::pair<unsigned long,std::wstring>>::_Reserve((void ***)this, this);
      v3 = *(_DWORD **)(this + 4);
    }
    *v3 = *a2;
    v7 = (void **)(a2 + 1);
  }
  result = std::wstring::wstring(v3 + 1, v7);
  *(_DWORD *)(this + 4) += 28;
  return result;
}
