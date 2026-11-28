/*
 * XREFs of ?StartDelayedAction@ProgressTile@@QAEJXZ @ 0x1037B645
 * Callers:
 *     ?OnEntryRemoved@FlowUIBase@@QAEJABU_GUID@@@Z @ 0x103786F5 (-OnEntryRemoved@FlowUIBase@@QAEJABU_GUID@@@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QAEXM@Z @ 0x101A3E46 (-DelayedStart@SimpleTimer@DirectUI@@QAEXM@Z.c)
 *     ?Stop@SimpleTimer@DirectUI@@QAE_NXZ @ 0x101A4C65 (-Stop@SimpleTimer@DirectUI@@QAE_NXZ.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_a0a3c69f1ba9ac2626150a3923de49f6___ @ 0x1037AD7D (DirectUI--SimpleTimer--SetHandler__lambda_a0a3c69f1ba9ac2626150a3923de49f6___.c)
 */

int __thiscall ProgressTile::StartDelayedAction(ProgressTile *this)
{
  void **v2; // eax
  void **v3; // esi
  void **v4; // ebx
  int v5; // esi
  ProgressTile *v7; // [esp+Ch] [ebp-4h] BYREF

  v2 = (void **)operator new(0x10u);
  v3 = v2;
  if ( v2 )
  {
    *v2 = 0;
    v2[1] = 0;
    v2[3] = 0;
    *((float *)v2 + 2) = 1.0;
  }
  else
  {
    v3 = 0;
  }
  v4 = (void **)*((_DWORD *)this + 82);
  *((_DWORD *)this + 82) = 0;
  if ( v4 )
  {
    DirectUI::SimpleTimer::Stop((DirectUI::SimpleTimer *)v4);
    operator delete(v4[1]);
    operator delete(v4);
  }
  *((_DWORD *)this + 82) = v3;
  if ( !v3 )
    return -2147024882;
  v7 = this;
  v5 = DirectUI::SimpleTimer::SetHandler__lambda_a0a3c69f1ba9ac2626150a3923de49f6___(v3, &v7);
  if ( v5 >= 0 )
    DirectUI::SimpleTimer::DelayedStart(*((DirectUI::SimpleTimer **)this + 82), *(float *)(*((_DWORD *)this + 82) + 8));
  return v5;
}
