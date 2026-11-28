/*
 * XREFs of ?push_back@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@QAEX$$QAUtagRECT@@@Z @ 0x102FBC96
 * Callers:
 *     ?_GetExistingWindowSizeAndPositions@NotesManager@@AAEJABUViewInfo@1@AAV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z @ 0x102F2E91 (-_GetExistingWindowSizeAndPositions@NotesManager@@AAEJABUViewInfo@1@AAV-$vector@UtagRECT@@V-$all.c)
 * Callees:
 *     ?_Reserve@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@IAEXI@Z @ 0x10119406 (-_Reserve@-$vector@UtagRECT@@V-$allocator@UtagRECT@@@std@@@std@@IAEXI@Z.c)
 *     ?_Inside@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@IBE_NPBUtagRECT@@@Z @ 0x10119509 (-_Inside@-$vector@UtagRECT@@V-$allocator@UtagRECT@@@std@@@std@@IBE_NPBUtagRECT@@@Z.c)
 */

char __thiscall std::vector<tagRECT>::push_back(unsigned int *this, unsigned int a2)
{
  _DWORD *v2; // esi
  _DWORD *v4; // edi
  unsigned int v5; // eax
  _DWORD *v6; // ecx
  unsigned int v7; // esi
  _DWORD *v8; // edi
  _DWORD *v9; // esi

  v2 = (_DWORD *)a2;
  v4 = (_DWORD *)this[1];
  LOBYTE(v5) = std::vector<tagRECT>::_Inside(this, a2);
  if ( (_BYTE)v5 )
  {
    v5 = *this;
    v7 = a2 - *this;
    if ( v4 == (_DWORD *)this[2] )
    {
      std::vector<tagRECT>::_Reserve(v6, (int)v6);
      v5 = *this;
      v4 = (_DWORD *)this[1];
    }
    v2 = (_DWORD *)(v5 + (v7 & 0xFFFFFFF0));
  }
  else if ( v4 == (_DWORD *)this[2] )
  {
    LOBYTE(v5) = std::vector<tagRECT>::_Reserve(v6, (int)v6);
    v4 = (_DWORD *)this[1];
  }
  *v4 = *v2;
  v9 = v2 + 1;
  v8 = v4 + 1;
  *v8 = *v9++;
  *++v8 = *v9;
  v8[1] = v9[1];
  this[1] += 16;
  return v5;
}
