/*
 * XREFs of ?push_back@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@QAEXABUCRect@Geometry@@@Z @ 0x101EE48B
 * Callers:
 *     wil::ResultFromException__lambda_744b80dae14851cec6d2f3b89d20c1ef___ @ 0x101E9FD2 (wil--ResultFromException__lambda_744b80dae14851cec6d2f3b89d20c1ef___.c)
 * Callees:
 *     ?_Reserve@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@IAEXI@Z @ 0x101EE2C8 (-_Reserve@-$vector@UCRect@Geometry@@V-$allocator@UCRect@Geometry@@@std@@@std@@IAEXI@Z.c)
 */

char __thiscall std::vector<Geometry::CRect>::push_back(int *this, _DWORD *a2)
{
  _DWORD *v3; // esi
  _DWORD *v4; // edi
  int v5; // eax
  unsigned int v6; // esi
  _DWORD *v7; // edi
  _DWORD *v8; // esi

  v3 = a2;
  v4 = (_DWORD *)this[1];
  LOBYTE(v5) = a2 < v4 && *this <= (unsigned int)a2;
  if ( (_BYTE)v5 )
  {
    v5 = *this;
    v6 = (unsigned int)a2 - *this;
    if ( v4 == (_DWORD *)this[2] )
    {
      std::vector<Geometry::CRect>::_Reserve(this, (int)this);
      v5 = *this;
      v4 = (_DWORD *)this[1];
    }
    v3 = (_DWORD *)(v5 + (v6 & 0xFFFFFFF0));
  }
  else if ( v4 == (_DWORD *)this[2] )
  {
    LOBYTE(v5) = std::vector<Geometry::CRect>::_Reserve(this, (int)this);
    v4 = (_DWORD *)this[1];
  }
  *v4 = *v3;
  v8 = v3 + 1;
  v7 = v4 + 1;
  *v7 = *v8++;
  *++v7 = *v8;
  v7[1] = v8[1];
  this[1] += 16;
  return v5;
}
