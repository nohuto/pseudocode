/*
 * XREFs of ?Initialize@CBrowserProgressAggregator@@UAGJPAUHWND__@@IPAUIUnknown@@@Z @ 0x699034D0
 * Callers:
 *     <none>
 * Callees:
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 */

HRESULT __stdcall CBrowserProgressAggregator::Initialize(
        CBrowserProgressAggregator *this,
        HWND a2,
        unsigned int a3,
        struct IUnknown *a4)
{
  HRESULT FreeThreadedMarshaler; // esi
  HDSA v5; // eax
  int v6; // eax

  *((_DWORD *)this + 15) = a2;
  *((_DWORD *)this + 16) = a3;
  FreeThreadedMarshaler = CoCreateFreeThreadedMarshaler((LPUNKNOWN)this - 1, (LPUNKNOWN *)this + 8);
  if ( FreeThreadedMarshaler >= 0 )
  {
    v5 = DSA_Create(8, 2);
    *((_DWORD *)this + 22) = v5;
    if ( v5
      && (FreeThreadedMarshaler = 0,
          v6 = SHCreateWorkerWindowW(CBrowserProgressAggregator::s_WndProc, -3, 0, 0, 0, (char *)this - 4),
          (*((_DWORD *)this + 9) = v6) != 0) )
    {
      *((_DWORD *)this + 19) = a4;
    }
    else
    {
      return -2147467259;
    }
  }
  return FreeThreadedMarshaler;
}
