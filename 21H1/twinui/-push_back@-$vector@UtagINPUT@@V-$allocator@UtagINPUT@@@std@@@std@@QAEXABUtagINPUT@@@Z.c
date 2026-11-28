/*
 * XREFs of ?push_back@?$vector@UtagINPUT@@V?$allocator@UtagINPUT@@@std@@@std@@QAEXABUtagINPUT@@@Z @ 0x102A9810
 * Callers:
 *     ?_ExecuteCustomAction@InputGlobalToolHandler@@CGJABV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x102A8F0E (-_ExecuteCustomAction@InputGlobalToolHandler@@CGJABV-$vector@HV-$allocator@H@std@@@std@@@Z.c)
 * Callees:
 *     ?_Reserve@?$vector@UtagINPUT@@V?$allocator@UtagINPUT@@@std@@@std@@IAEXI@Z @ 0x102A9197 (-_Reserve@-$vector@UtagINPUT@@V-$allocator@UtagINPUT@@@std@@@std@@IAEXI@Z.c)
 */

char __thiscall std::vector<tagINPUT>::push_back(int this, char *a2)
{
  char *v3; // esi
  char *v4; // edi
  int v5; // eax
  char *v6; // ecx
  int v7; // esi

  v3 = a2;
  v4 = *(char **)(this + 4);
  LOBYTE(v5) = a2 < v4 && *(_DWORD *)this <= (unsigned int)a2;
  if ( (_BYTE)v5 )
  {
    v6 = *(char **)this;
    v5 = (int)&a2[-*(_DWORD *)this] / 28;
    v7 = v5;
    if ( v4 == *(char **)(this + 8) )
    {
      LOBYTE(v5) = std::vector<tagINPUT>::_Reserve((char **)this, *(_DWORD *)this);
      v6 = *(char **)this;
      v4 = *(char **)(this + 4);
    }
    v3 = &v6[28 * v7];
  }
  else if ( v4 == *(char **)(this + 8) )
  {
    LOBYTE(v5) = std::vector<tagINPUT>::_Reserve((char **)this, this);
    v4 = *(char **)(this + 4);
  }
  qmemcpy(v4, v3, 0x1Cu);
  *(_DWORD *)(this + 4) += 28;
  return v5;
}
