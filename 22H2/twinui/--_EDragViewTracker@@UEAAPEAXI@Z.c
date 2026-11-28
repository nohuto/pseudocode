/*
 * XREFs of ??_EDragViewTracker@@UEAAPEAXI@Z @ 0x1801EEF00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=6
DragViewTracker *__fastcall DragViewTracker::`vector deleting destructor'(DragViewTracker *this, char a2)
{
  __int64 *v4; // rdi
  __int64 *v5; // rsi

  v4 = (__int64 *)*((_QWORD *)this + 6);
  if ( v4 )
  {
    v5 = (__int64 *)*((_QWORD *)this + 7);
    if ( v4 != v5 )
    {
      do
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v4 + 2);
        v4 += 7;
      }
      while ( v4 != v5 );
      v4 = (__int64 *)*((_QWORD *)this + 6);
    }
    operator delete(v4);
    *((_QWORD *)this + 6) = 0LL;
    *((_QWORD *)this + 7) = 0LL;
    *((_QWORD *)this + 8) = 0LL;
  }
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
