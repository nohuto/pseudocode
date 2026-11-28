/*
 * XREFs of ?_SendGestureDetected@CMouseGestureProvider@@AAEXW4GESTURE_PROVIDER_GESTURE@@MMPA_N@Z @ 0x102B8C1B
 * Callers:
 *     ?_OnMouseCaptureLost@CMouseGestureProvider@@EAEJPAUMouseEvent@DirectUI@@@Z @ 0x102B89A0 (-_OnMouseCaptureLost@CMouseGestureProvider@@EAEJPAUMouseEvent@DirectUI@@@Z.c)
 *     ?_OnMouseDown@CMouseGestureProvider@@EAEJPAUMouseEvent@DirectUI@@@Z @ 0x102B8A10 (-_OnMouseDown@CMouseGestureProvider@@EAEJPAUMouseEvent@DirectUI@@@Z.c)
 *     ?_OnMouseDrag@CMouseGestureProvider@@EAEJPAUMouseEvent@DirectUI@@@Z @ 0x102B8AC0 (-_OnMouseDrag@CMouseGestureProvider@@EAEJPAUMouseEvent@DirectUI@@@Z.c)
 *     ?_OnMouseUp@CMouseGestureProvider@@EAEJPAUMouseEvent@DirectUI@@@Z @ 0x102B8BB0 (-_OnMouseUp@CMouseGestureProvider@@EAEJPAUMouseEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CMouseGestureProvider::_SendGestureDetected(_DWORD *this, int a2, float a3, float a4, _BYTE *a5)
{
  int result; // eax
  unsigned int v7; // edi
  unsigned __int64 v8; // st7
  unsigned __int64 v9; // st6
  int v10; // eax
  int v11; // [esp+14h] [ebp-18h]
  char v12; // [esp+2Bh] [ebp-1h] BYREF

  result = (int)a5;
  v7 = 0;
  *a5 = 0;
  if ( this[10] )
  {
    *(double *)&v8 = a4;
    *(double *)&v9 = a3;
    do
    {
      v10 = this[9];
      v11 = this[14];
      v12 = 0;
      result = (*(int (__thiscall **)(_DWORD, _DWORD, int, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, int, char *))(**(_DWORD **)(v10 + 4 * v7) + 12))(
                 *(_DWORD *)(**(_DWORD **)(v10 + 4 * v7) + 12),
                 *(_DWORD *)(v10 + 4 * v7),
                 a2,
                 v9,
                 HIDWORD(v9),
                 v8,
                 HIDWORD(v8),
                 this[13],
                 v11,
                 &v12);
      if ( v12 )
      {
        result = (int)a5;
        *a5 = 1;
      }
      *(double *)&v8 = a4;
      ++v7;
      *(double *)&v9 = a3;
    }
    while ( v7 < this[10] );
  }
  return result;
}
