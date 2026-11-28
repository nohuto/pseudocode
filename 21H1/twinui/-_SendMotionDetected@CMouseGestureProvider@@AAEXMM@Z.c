/*
 * XREFs of ?_SendMotionDetected@CMouseGestureProvider@@AAEXMM@Z @ 0x102B8C8E
 * Callers:
 *     ?_OnMouseDrag@CMouseGestureProvider@@EAEJPAUMouseEvent@DirectUI@@@Z @ 0x102B8AC0 (-_OnMouseDrag@CMouseGestureProvider@@EAEJPAUMouseEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall CMouseGestureProvider::_SendMotionDetected(CMouseGestureProvider *this, float a2, float a3)
{
  unsigned int v4; // edi
  unsigned __int64 v5; // st7
  unsigned __int64 v6; // st6
  void (__thiscall *v7)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD); // ecx

  v4 = 0;
  if ( *((_DWORD *)this + 10) )
  {
    *(double *)&v5 = a3;
    *(double *)&v6 = a2;
    do
    {
      v7 = *(void (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(**(_DWORD **)(*((_DWORD *)this + 9)
                                                                                               + 4 * v4)
                                                                                 + 16);
      v7(v7, *(_DWORD *)(*((_DWORD *)this + 9) + 4 * v4), v6, HIDWORD(v6), v5, HIDWORD(v5));
      *(double *)&v5 = a3;
      ++v4;
      *(double *)&v6 = a2;
    }
    while ( v4 < *((_DWORD *)this + 10) );
  }
}
