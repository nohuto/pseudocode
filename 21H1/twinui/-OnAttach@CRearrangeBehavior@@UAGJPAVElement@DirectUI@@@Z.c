/*
 * XREFs of ?OnAttach@CRearrangeBehavior@@UAGJPAVElement@DirectUI@@@Z @ 0x102AFBB0
 * Callers:
 *     ?OnAttach@CAppListTileRearrangeBehavior@@UAGJPAVElement@DirectUI@@@Z @ 0x102B7880 (-OnAttach@CAppListTileRearrangeBehavior@@UAGJPAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Stop@SimpleTimer@DirectUI@@QAE_NXZ @ 0x101A4C65 (-Stop@SimpleTimer@DirectUI@@QAE_NXZ.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_1286ccccfc3ad93597fa7f5dc7a034f6___ @ 0x102AF1B2 (DirectUI--SimpleTimer--SetHandler__lambda_1286ccccfc3ad93597fa7f5dc7a034f6___.c)
 */

int __stdcall CRearrangeBehavior::OnAttach(CRearrangeBehavior *this, struct DirectUI::Element *a2)
{
  void **v2; // eax
  void **v3; // esi
  void **v4; // ebx
  CRearrangeBehavior *v6; // [esp+8h] [ebp-4h] BYREF

  *((_DWORD *)this + 7) = a2;
  v2 = (void **)operator new(0x10u);
  v3 = v2;
  if ( v2 )
  {
    *v2 = 0;
    v2[1] = 0;
    v2[3] = (void *)-1;
    *((float *)v2 + 2) = 0.050000001;
  }
  else
  {
    v3 = 0;
  }
  v4 = (void **)*((_DWORD *)this + 6);
  *((_DWORD *)this + 6) = 0;
  if ( v4 )
  {
    DirectUI::SimpleTimer::Stop((DirectUI::SimpleTimer *)v4);
    operator delete(v4[1]);
    operator delete(v4);
  }
  *((_DWORD *)this + 6) = v3;
  if ( !v3 )
    return -2147024882;
  v6 = this;
  return DirectUI::SimpleTimer::SetHandler__lambda_1286ccccfc3ad93597fa7f5dc7a034f6___(v3, &v6);
}
